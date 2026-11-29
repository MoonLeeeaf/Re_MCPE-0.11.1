#ifndef NET_MINECRAFT_UTIL__LANGUAGE_H__
#define NET_MINECRAFT_UTIL__LANGUAGE_H__

//package net.minecraft.locale;
//
// Small .lang loader matching the 0.11.1 asset layout:
//   lang/<code>-pocket.lang   (mobile strings)
//   lang/pc-base/<code>.lang  (shared PC strings, e.g. gui.back)
//   lang/en_US-pocket.lang    (fallback)
//
// Missing keys simply fall back to the key itself.

#include <map>
#include <string>

class AppPlatform;

class Language
{
public:
	static Language& instance();

	void load(AppPlatform* platform);
	void setLanguage(const std::string& code);
	const std::string& getLanguage() const { return languageCode; }

	std::string get(const std::string& key) const;
	std::string format(const std::string& key, const std::string& arg) const;
	bool contains(const std::string& key) const;

private:
	Language();

	void loadFile(AppPlatform* platform, const std::string& path,
	              bool overwrite);

	std::map<std::string, std::string> strings;
	std::string languageCode;
	std::string empty;
};

#endif /*NET_MINECRAFT_UTIL__LANGUAGE_H__*/
