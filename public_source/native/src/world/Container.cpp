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
		if (&from==&to && i==slot) continue;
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

bool Container::moveStack(Container& from,int slot,Container& to,int target,bool split,bool allowSwap)
{
	if (slot<0 || slot>=from.getContainerSize() || target<0 || target>=to.getContainerSize() || (&from==&to && slot==target)) return false;
	const auto* a=from.getItem(slot);
	const auto* b=to.getItem(target);
	if (!a || a->isNull() || !a->count || (split && a->count<2)) return false;
	if (!b || b->isNull() || ItemInstance::isStackable(b,a))
		return transfer(from,slot,to,split ? (a->count+1)/2 : a->count,target);
	if (split || !allowSwap || a->count>to.getMaxStackSize() || b->count>from.getMaxStackSize()) return false;
	ItemInstance first=*a,second=*b;
	from.setItem(slot,&second);
	to.setItem(target,&first);
	return true;
}
