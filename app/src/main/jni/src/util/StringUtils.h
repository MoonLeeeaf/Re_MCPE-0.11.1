#ifndef UTIL_STRINGUTILS_H__
#define UTIL_STRINGUTILS_H__

// Reconstructed from class_Util_part1.c (0.11.1, namespace Util).
// 0.6.1 only had a handful of these helpers; 0.11.1 extends the namespace
// with path / utf8 / base64 / formatting utilities.

#include <string>
#include <vector>

namespace Util {

extern const std::string EMPTY_STRING;

/// Low nibble of <c> as a lowercase hexadecimal digit
char to_hex(char c);

/// @return true if <s> starts with <start>, false if not
bool startsWith(const std::string& s, const std::string& start);

/// @return true if <s> ends with <end>, false if not
bool endsWith(const std::string& s, const std::string& end);

/// @return The extension (part after the last '.') or "" if there is none
std::string getExtension(const std::string& path);

/// @return The file name (part after the last '/' or '\\')
std::string getFileName(const std::string& path);

/// @return The directory part (up to and including the last '/' or '\\')
std::string getDirectory(const std::string& path);

/// @return A reference to s
std::string& stringReplace(std::string& s, const std::string& src,
                           const std::string& dst, int maxCount = -1);

/// @return A copy of <s> with every illegal character removed
std::string removeIllegalChars(const std::string& s);

/// @return The "Java" implementation for string hash codes
int hashCode(const std::string& s);

/// Remove every occurrence of each string in <rep> from <s>
void removeAll(std::string& s, const char** rep, int repCount);

/// @return The number of UTF-8 code points (color-code prefix 0xA7 is skipped)
int utf8len(const std::string& s);

/// @return The substring between UTF-8 character indices [start, end)
std::string utf8substring(const std::string& s, int start, int end);

/// Minimal printf-like formatter: '%' introduces the next argument.
std::string simpleFormat(const std::string& format,
                         const std::vector<std::string>& args);

/// @return Decimal representation of <v>
std::string toString(int v);
/// @return Human readable (k / M suffixed) representation of <v>
std::string toNiceString(int v);
/// @return Decimal representation of <v> (truncated to int, as in 0.11.1)
std::string toString(float v);

/// @return A lowercase copy of <s>
std::string toLower(const std::string& s);

/// @return true if <a> sorts before <b> ignoring case (0.11.1 semantics)
bool compareNoCase(const std::string& a, const std::string& b);

/// Release the string's backing memory.
void freeStringMemory(std::string& s);

/// @return The number of non-overlapping occurrences of <word> in <s>
int countWordOccurrences(const std::string& s, const std::string& word);

/// @return false if <s> contains a carriage return or line feed
bool isValidPath(const std::string& s);

/// @return <s> or "" if <s> is NULL
std::string safeString(const char* s);

/// @return true if <s> contains <c>
bool stringContains(const std::string& s, char c);

/// @return A mm:ss representation of a duration given in ticks (20/s)
std::string formatTickDuration(int ticks);

/// @return A string trimmed from white space characters on both ends
std::string stringTrim(const std::string& s);

/// @return A string trimmed from given characters on any end
std::string stringTrim(const std::string& s, const std::string& chars,
                       bool left = true, bool right = true);

/// @return <s> split on every occurrence of <sep>
std::vector<std::string> split(const std::string& s, char sep);

/// Split <s> on <sep>, appending the pieces to <out>
void splitString(const std::string& s, char sep, std::vector<std::string>& out);

/// @return Base64 encoded representation of the <len> bytes at <data>
std::string base64_encode(const unsigned char* data, unsigned int len);

/// @return Decoded bytes of a Base64 string
std::string base64_decode(const std::string& s);

} // namespace Util

#endif /*UTIL_STRINGUTILS_H__*/
