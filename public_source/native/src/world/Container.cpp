#include "Container.h"

#include <string>

Container::~Container()
{
}

void Container::startOpen(Player&)
{
}

void Container::stopOpen(Player&)
{
}

void Container::setContainerChanged()
{
}

bool Container::stillValid(Player*)
{
	return true;
}

std::string Container::getName() const
{
	return std::string();
}

int Container::getMaxStackSize() const
{
	return 64;
}
