#include "LanServerList.h"
#include "client/LanProtocol.h"
#include "world/level/storage/StorageNbt.h"

#include <algorithm>
#include "LanSocket.h"
#include <charconv>
#include <fstream>
#include <iomanip>
#include <sstream>

namespace {
constexpr size_t maxServers = 256;
constexpr char filename[] = "/lan-servers.txt";
}

uint16_t LanServerEntry::portNumber() const
{
	unsigned value = 0;
	const auto end = port.data() + port.size();
	const auto result = std::from_chars(port.data(), end, value);
	return port.size() <= 5 && result.ec == std::errc{} && result.ptr == end && value <= 65535 ? uint16_t(value) : 0;
}

bool LanServerEntry::valid() const
{
	if (!portNumber() || name.size() > 256 || host.empty() || host.size() > 253) return false;
	if (std::any_of(name.begin(), name.end(), [](unsigned char c) { return c < 32 || c == 127; })) return false;
	// The transport is IPv4. Accept DNS names (including local aliases) and IPv4 literals.
	return std::all_of(host.begin(), host.end(), [](unsigned char c) {
		return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '.' || c == '-' || c == '_';
	}) && host.find_first_not_of(".-_") != std::string::npos;
}

std::optional<LanClient::Host> LanServerEntry::resolve() const
{
	if (!valid() || !LanSocket::initialize()) return {};
	addrinfo hints{};
	hints.ai_family = AF_INET;
	hints.ai_socktype = SOCK_DGRAM;
	addrinfo* results = nullptr;
	if (getaddrinfo(host.c_str(), nullptr, &hints, &results) != 0 || !results) return {};
	const auto address = reinterpret_cast<const sockaddr_in*>(results->ai_addr)->sin_addr.s_addr;
	freeaddrinfo(results);
	return LanClient::Host{address, portNumber(), name.empty() ? host : name, LanProtocol::NativeProtocol};
}

std::string lanHostIp(const LanClient::Host& host)
{
	char text[INET_ADDRSTRLEN];
	return LanSocket::initialize() && inet_ntop(AF_INET, &host.address, text, sizeof(text)) ? text : "";
}

std::vector<LanServerEntry> loadLanServers(const std::string& dataPath)
{
	std::vector<LanServerEntry> servers;
	if (dataPath.empty()) return servers;
	std::ifstream file(dataPath + filename);
	char line[1100];
	while (servers.size() < maxServers && file.getline(line, sizeof(line))) {
		std::istringstream fields(line);
		LanServerEntry entry;
		if (fields >> std::quoted(entry.name) >> std::quoted(entry.host) >> std::quoted(entry.port) &&
		    (fields >> std::ws).eof() && entry.valid()) servers.push_back(std::move(entry));
	}
	return servers;
}

bool saveLanServers(const std::string& dataPath, const std::vector<LanServerEntry>& servers)
{
	if (dataPath.empty() || servers.size() > maxServers) return false;
	std::ostringstream bytes;
	for (const auto& entry : servers) {
		if (!entry.valid()) return false;
		bytes << std::quoted(entry.name) << ' ' << std::quoted(entry.host) << ' ' << std::quoted(entry.port) << '\n';
	}
	return StorageNbt::replaceFile(dataPath + filename, bytes.str());
}
