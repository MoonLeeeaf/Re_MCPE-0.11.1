#pragma once

#include "LanClient.h"
#include <optional>
#include <string>
#include <vector>

struct LanServerEntry {
	std::string name, host, port = "19132";
	std::string endpoint() const { return host + ":" + port; }
	uint16_t portNumber() const;
	bool valid() const;
	std::optional<LanClient::Host> resolve() const;
};

std::string lanHostIp(const LanClient::Host& host);
std::vector<LanServerEntry> loadLanServers(const std::string& dataPath);
bool saveLanServers(const std::string& dataPath, const std::vector<LanServerEntry>& servers);
