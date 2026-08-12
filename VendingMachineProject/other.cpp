#include <iostream>
#include "vending.h"

using namespace std;


namespace vendingSupplies
{
	Snack::Snack(const char* name, int cals)
	{
		snackName = name;
		calories = cals;
	}
	Snack::Snack(const char* name)
	{
		snackName = name;
		calories = 100;
	}
	const char* Snack::getSnackName()
	{
		return snackName;
	}
	int Snack::getSnackCalories()
	{
		return calories;
	}

	//end snack





	//snack slot

	bool SnackSlot::addSnack(Snack *snack)
	{
		if (this->slotFreeSpace != this->slotMaxSpace)
		{
			all[this->slotFreeSpace] = *snack;
			slotFreeSpace++;
			return true;
		}
		return false;
	}
	int SnackSlot::getFreeSpaceCount()
	{
		return this->slotMaxSpace - this->slotFreeSpace;
	}

	//snack slot

} // vending_supplies