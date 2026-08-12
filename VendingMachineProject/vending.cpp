#include <iostream>
#include "vending.h"

using namespace std;


int VendingMachine::getEmptySlotCount()
{
	return this->slotMaxCount - this->slotCount;
}

bool VendingMachine::addSlot(vendingSupplies::SnackSlot *slot)
{
	if (this->getEmptySlotCount() != 0)
	{
		slots[this->getEmptySlotCount()] = *slot;
		slotCount++;
		return true;
	}
	return false;
}