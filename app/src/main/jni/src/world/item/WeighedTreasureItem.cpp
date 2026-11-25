#include "WeighedTreasureItem.h"

#include "../../util/Random.h"

// _ZN19WeighedTreasureItem13addChestItemsER6RandomRKSt6vectorIS_SaIS_EEP16FillingContaineri @ 0x17c2d4
void WeighedTreasureItem::addChestItems(Random& random,
                                        const std::vector<WeighedTreasureItem>& items,
                                        FillingContainer& container, int count)
{
	if (count <= 0 || items.empty()) return;

	for (int i = 0; i < count; ++i) {
		int total = 0;
		for (size_t j = 0; j < items.size(); ++j) total += items[j].weight;
		if (total <= 0) return;

		int roll = random.nextInt(total);
		const WeighedTreasureItem* chosen = &items.back();
		int acc = 0;
		for (size_t j = 0; j < items.size(); ++j) {
			acc += items[j].weight;
			if (roll < acc) {
				chosen = &items[j];
				break;
			}
		}

		int amount = chosen->minCount;
		if (chosen->maxCount > chosen->minCount) {
			amount += random.nextInt(chosen->maxCount - chosen->minCount + 1);
		}

		ItemInstance stack(chosen->item);
		stack.count = (uint8_t)amount;

		// TODO(reconstruction): FillingContainer::addItem is not reconstructed
		// yet; the weighted selection above matches the original loop.
		(void)container;
		(void)stack;
	}
}
