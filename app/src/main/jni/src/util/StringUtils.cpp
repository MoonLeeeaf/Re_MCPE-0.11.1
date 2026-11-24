#include "StringUtils.h"

#include <algorithm>
#include <cctype>
#include <cstring>
#include <sstream>

namespace Util {

const std::string EMPTY_STRING;

namespace {

// Minimal UTF-8 decoder. Returns the number of bytes consumed and stores the
// code point in *cp, or a value <= 0 on malformed input.
int utf8Iterate(const char* data, int len, int* cp) {
	const unsigned char* s = (const unsigned char*)data;
	if (len <= 0)
		return 0;

	unsigned char c = s[0];
	if (c < 0x80) {
		*cp = c;
		return 1;
	}
	if ((c & 0xE0) == 0xC0 && len >= 2) {
		*cp = ((c & 0x1F) << 6) | (s[1] & 0x3F);
		return 2;
	}
	if ((c & 0xF0) == 0xE0 && len >= 3) {
		*cp = ((c & 0x0F) << 12) | ((s[1] & 0x3F) << 6) | (s[2] & 0x3F);
		return 3;
	}
	if ((c & 0xF8) == 0xF0 && len >= 4) {
		*cp = ((c & 0x07) << 18) | ((s[1] & 0x3F) << 12) |
		      ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
		return 4;
	}
	// Invalid lead byte: consume one byte so callers cannot loop forever.
	*cp = c;
	return 1;
}

const char kBase64Alphabet[] =
	"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";

inline int base64Value(unsigned char c) {
	if (c >= 'A' && c <= 'Z') return c - 'A';
	if (c >= 'a' && c <= 'z') return c - 'a' + 26;
	if (c >= '0' && c <= '9') return c - '0' + 52;
	if (c == '+') return 62;
	if (c == '/') return 63;
	return -1;
}

} // anonymous namespace

char to_hex(char c) {
	static const char* digits = "0123456789abcdef";
	return digits[(unsigned char)c & 0xF];
}

bool startsWith(const std::string& s, const std::string& start) {
	const std::string::size_type len = start.length();
	return len <= s.length() && s.compare(0, len, start) == 0;
}

bool endsWith(const std::string& s, const std::string& end) {
	const std::string::size_type len = end.length();
	if (len > s.length())
		return false;
	return s.compare(s.length() - len, len, end) == 0;
}

std::string getExtension(const std::string& path) {
	std::string::size_type pos = path.find_last_of('.');
	if (pos == std::string::npos)
		return std::string();
	return path.substr(pos + 1);
}

std::string getFileName(const std::string& path) {
	std::string::size_type pos = path.find_last_of("/\\");
	std::string::size_type start = (pos == std::string::npos) ? 0 : pos + 1;
	return path.substr(start);
}

std::string getDirectory(const std::string& path) {
	std::string::size_type pos = path.find_last_of("/\\");
	if (pos == std::string::npos)
		return std::string();
	return path.substr(0, pos + 1);
}

std::string& stringReplace(std::string& s, const std::string& src,
                           const std::string& dst, int maxCount) {
	if (src.empty())
		return s;

	const std::string::size_type srcLength = src.length();
	while (maxCount != 0) {
		std::string::size_type pos = s.find(src);
		if (pos == std::string::npos)
			break;
		s.replace(pos, srcLength, dst);
		if (maxCount > 0)
			--maxCount;
	}
	return s;
}

std::string removeIllegalChars(const std::string& s) {
	// 0.11.1 keeps the illegal-character set in a global std::string that is
	// built in a static initializer not present in the decompilation. The set
	// that is observable is "control characters"; keep that behaviour.
	static const std::string illegalChars =
		"\x01\x02\x03\x04\x05\x06\x07\x08\x09\x0a\x0b\x0c\x0d\x0e\x0f"
		"\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f";

	std::string result = s;
	for (std::string::size_type i = 0; i < illegalChars.size(); ++i) {
		char rep[2] = { illegalChars[i], 0 };
		stringReplace(result, std::string(rep, 1), std::string());
	}
	return result;
}

int hashCode(const std::string& s) {
	const int len = (int)s.length();
	int hash = 0;
	for (int i = 0; i < len; ++i)
		hash = 31 * hash + (unsigned char)s[i];
	return hash;
}

void removeAll(std::string& s, const char** rep, int repCount) {
	for (int i = 0; i < repCount; ++i) {
		if (rep[i])
			stringReplace(s, rep[i], "");
	}
}

int utf8len(const std::string& s) {
	int count = 0;
	int remaining = (int)s.length();
	const char* p = s.data();
	while (remaining > 0) {
		int cp = 0;
		int n = utf8Iterate(p, remaining, &cp);
		if (n <= 0)
			break;
		remaining -= n;
		p += n;
		if (cp == 0xA7) {
			// Colour-code marker: skip the following byte without counting.
			if (remaining > 0) {
				++p;
				--remaining;
			}
		} else {
			++count;
		}
	}
	return count;
}

std::string utf8substring(const std::string& s, int start, int end) {
	std::string result;
	int index = 0;
	int remaining = (int)s.length();
	const char* p = s.data();
	while (remaining > 0) {
		int cp = 0;
		int n = utf8Iterate(p, remaining, &cp);
		if (n <= 0)
			break;
		if (index >= start && (end < 0 || index < end))
			result.append(p, n);
		p += n;
		remaining -= n;
		++index;
		if (end >= 0 && index >= end)
			break;
	}
	return result;
}

std::string simpleFormat(const std::string& format,
                         const std::vector<std::string>& args) {
	std::string out;
	bool pendingPercent = false;
	bool escape = false;
	std::string::size_type argIndex = 0;

	for (std::string::size_type i = 0; i < format.size(); ++i) {
		char c = format[i];
		if (pendingPercent) {
			if (c == '%') {
				out += '%';
			} else {
				if (argIndex < args.size())
					out += args[argIndex++];
				out += c;
			}
			pendingPercent = false;
			continue;
		}
		if (escape) {
			out += c;
			escape = false;
			continue;
		}
		if ((unsigned char)c == 127) {
			out += c;
			escape = true;
			continue;
		}
		if (c == '%') {
			pendingPercent = true;
			continue;
		}
		out += c;
	}

	if (pendingPercent && argIndex < args.size())
		out += args[argIndex];

	return out;
}

std::string toString(int v) {
	std::ostringstream ss;
	ss << v;
	return ss.str();
}

std::string toNiceString(int v) {
	if (v > 9999) {
		if (v <= 9999999)
			return toString(v / 1000) + "k";
		return toString(v / 1000000) + "M";
	}
	return toString(v);
}

std::string toString(float v) {
	return toString((int)v);
}

std::string toLower(const std::string& s) {
	std::string result(s);
	for (std::string::size_type i = 0; i < result.size(); ++i)
		result[i] = (char)std::tolower((unsigned char)result[i]);
	return result;
}

bool compareNoCase(const std::string& a, const std::string& b) {
	const std::string::size_type aLen = a.length();
	const std::string::size_type bLen = b.length();
	if (aLen == 0)
		return aLen < bLen;
	if (bLen == 0)
		return aLen < bLen;

	for (std::string::size_type i = 0; ; ++i) {
		int ca = std::tolower((unsigned char)a[i]);
		int cb = std::tolower((unsigned char)b[i]);
		if (ca < cb)
			return true;
		if (ca > cb)
			return false;
		if (i + 1 == aLen || i + 1 == bLen)
			return aLen < bLen;
	}
}

void freeStringMemory(std::string& s) {
	std::string().swap(s);
}

int countWordOccurrences(const std::string& s, const std::string& word) {
	if (word.empty())
		return 0;

	int count = 0;
	std::string::size_type pos = 0;
	while ((pos = s.find(word, pos)) != std::string::npos) {
		++count;
		pos += word.length();
	}
	return count;
}

bool isValidPath(const std::string& s) {
	for (std::string::size_type i = 0; i < s.length(); ++i) {
		if (s[i] == '\n' || s[i] == '\r')
			return false;
	}
	return true;
}

std::string safeString(const char* s) {
	return s ? std::string(s) : std::string();
}

bool stringContains(const std::string& s, char c) {
	return s.find(c) != std::string::npos;
}

std::string formatTickDuration(int ticks) {
	int seconds = ticks / 20;
	int minutes = seconds / 60;
	int remainder = seconds - 60 * minutes;
	if (remainder > 9)
		return toString(minutes) + ":" + toString(remainder);
	return toString(minutes) + ":0" + toString(remainder);
}

std::string stringTrim(const std::string& s) {
	return stringTrim(s, " \t\n\r", true, true);
}

std::string stringTrim(const std::string& s, const std::string& chars,
                       bool left, bool right) {
	const int len = (int)s.length();
	const int lenChars = (int)chars.length();

	if (len == 0 || lenChars == 0 || (!left && !right))
		return std::string();

	int i = 0;
	int j = len - 1;

	if (left) {
		for (; i < len; ++i) {
			if (chars.find(s[i]) == std::string::npos)
				break;
		}
	}
	if (right) {
		for (; j >= i; --j) {
			if (chars.find(s[j]) == std::string::npos)
				break;
		}
	}
	return s.substr(i, j - i + 1);
}

std::vector<std::string> split(const std::string& s, char sep) {
	std::vector<std::string> out;
	splitString(s, sep, out);
	return out;
}

void splitString(const std::string& s, char sep, std::vector<std::string>& out) {
	std::string::size_type start = 0;
	while (start <= s.length()) {
		std::string::size_type pos = s.find(sep, start);
		if (pos == std::string::npos) {
			out.push_back(s.substr(start));
			break;
		}
		out.push_back(s.substr(start, pos - start));
		start = pos + 1;
	}
}

std::string base64_encode(const unsigned char* data, unsigned int len) {
	std::string out;
	if (!data)
		return out;

	unsigned int i = 0;
	while (i + 2 < len) {
		unsigned int n = ((unsigned int)data[i] << 16) |
		                 ((unsigned int)data[i + 1] << 8) |
		                 (unsigned int)data[i + 2];
		out += kBase64Alphabet[(n >> 18) & 0x3F];
		out += kBase64Alphabet[(n >> 12) & 0x3F];
		out += kBase64Alphabet[(n >> 6) & 0x3F];
		out += kBase64Alphabet[n & 0x3F];
		i += 3;
	}

	unsigned int remaining = len - i;
	if (remaining == 1) {
		unsigned int n = (unsigned int)data[i] << 16;
		out += kBase64Alphabet[(n >> 18) & 0x3F];
		out += kBase64Alphabet[(n >> 12) & 0x3F];
		out += '=';
		out += '=';
	} else if (remaining == 2) {
		unsigned int n = ((unsigned int)data[i] << 16) |
		                 ((unsigned int)data[i + 1] << 8);
		out += kBase64Alphabet[(n >> 18) & 0x3F];
		out += kBase64Alphabet[(n >> 12) & 0x3F];
		out += kBase64Alphabet[(n >> 6) & 0x3F];
		out += '=';
	}
	return out;
}

std::string base64_decode(const std::string& s) {
	std::string out;
	int buffer = 0;
	int bits = 0;

	for (std::string::size_type i = 0; i < s.length(); ++i) {
		unsigned char c = (unsigned char)s[i];
		if (c == '=')
			break;
		int value = base64Value(c);
		if (value < 0)
			continue;
		buffer = (buffer << 6) | value;
		bits += 6;
		if (bits >= 8) {
			bits -= 8;
			out += (char)((buffer >> bits) & 0xFF);
		}
	}
	return out;
}

} // namespace Util
