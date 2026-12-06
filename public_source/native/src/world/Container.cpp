#include "Container.h"
#include "item/ItemInstance.h"
#include <algorithm>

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

bool Container::transfer(Container& from,int slot,Container& to,int count,int onlySlot,int firstSlot)
{
	const int size=to.getContainerSize();
	if (slot<0 || slot>=from.getContainerSize() || count<=0 || size<=0 || onlySlot>=size || firstSlot<0) return false;
	const auto* original=from.getItem(slot);
	if (!original || original->isNull()) return false;
	ItemInstance remaining(*original);
	int left=std::min(count,int(remaining.count));
	const int requested=left, slots=onlySlot<0 ? size : 1;
	for (bool emptyPass:{false,true}) for (int offset=0;offset<slots && left>0;++offset) {
		const int i=onlySlot<0 ? (firstSlot+offset)%size : onlySlot;
		const auto* dest=to.getItem(i);
		const bool empty=!dest || dest->isNull();
		if (emptyPass!=empty || (!empty && !ItemInstance::isStackable(dest,&remaining))) continue;
		const int existing=empty ? 0 : dest->count;
		const int moved=std::min(left,std::min(to.getMaxStackSize(),remaining.getMaxStackSize())-existing);
		if (moved<=0) continue;
		ItemInstance result(empty ? remaining : *dest);
		result.count=existing+moved;
		to.setItem(i,&result);
		left-=moved;
	}
	if (left==requested) return false;
	remaining.count-=requested-left;
	from.setItem(slot,remaining.count ? &remaining : nullptr);
	return true;
}
