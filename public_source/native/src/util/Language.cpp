#include "Language.h"

#include "../platform/AppPlatform.h"

Language::Language()
	: strings(),
	  languageCode("zh_CN"),
	  empty()
{
}

Language& Language::instance()
{
	static Language lang;
	return lang;
}

void Language::setLanguage(const std::string& code)
{
	languageCode = code;
}

void Language::loadFile(AppPlatform* platform, const std::string& path,
                        bool overwrite)
{
	if (!platform) return;
	std::string bytes = platform->readAssetFile(path);
	if (bytes.empty()) return;

	size_t pos = 0;
	while (pos < bytes.size()) {
		size_t end = bytes.find('\n', pos);
		if (end == std::string::npos) end = bytes.size();
		std::string line = bytes.substr(pos, end - pos);
		pos = end + 1;

		if (!line.empty() && line[line.size() - 1] == '\r')
			line.erase(line.size() - 1);
		if (line.empty() || line[0] == '#') continue;

		size_t eq = line.find('=');
		if (eq == std::string::npos || eq == 0) continue;
		std::string key = line.substr(0, eq);
		std::string value = line.substr(eq + 1);

		if (overwrite || strings.find(key) == strings.end())
			strings[key] = value;
	}
}

void Language::load(AppPlatform* platform)
{
	strings.clear();

	// Mobile translations first, then shared PC strings for the keys that the
	// pocket files omit (gui.back, ...), then English as a final fallback.
	loadFile(platform, "lang/" + languageCode + "-pocket.lang", false);
	loadFile(platform, "lang/pc-base/" + languageCode + ".lang", false);
	loadFile(platform, "lang/en_US-pocket.lang", false);

	// A handful of keys used by the reconstructed screens but missing from
	// some pocket files.
	if (strings.find("gui.back") == strings.end())
		strings["gui.back"] = "Back";
	if (strings.find("gui.cancel") == strings.end())
		strings["gui.cancel"] = "取消";
	if (strings.find("selectWorld.deleteQuestion") == strings.end())
		strings["selectWorld.deleteQuestion"] = "确定要删除这个世界吗？";
	if (strings.find("selectWorld.deleteWarning") == strings.end())
		strings["selectWorld.deleteWarning"] = "将会永久失去！( 真的很久！)";
	if (strings.find("selectWorld.deleteButton") == strings.end())
		strings["selectWorld.deleteButton"] = "删除";
}

std::string Language::get(const std::string& key) const
{
	std::map<std::string, std::string>::const_iterator it = strings.find(key);
	if (it != strings.end()) return it->second;
	return key;
}

bool Language::contains(const std::string& key) const
{
	return strings.find(key) != strings.end();
}

std::string Language::format(const std::string& key,
                             const std::string& arg) const
{
	std::string result = get(key);
	size_t pos = 0;
	while ((pos = result.find("%1", pos)) != std::string::npos) {
		result.replace(pos, 2, arg);
		pos += arg.size();
	}
	return result;
}
