#pragma once
#include <iostream>

using namespace std;




namespace vendingSupplies
{
	class Snack
	{
	public:
		Snack() = default;
		Snack(const char *name, int cals);
		Snack(const char *name);
		const char* getSnackName();
		int getSnackCalories();
	private:
		const char* snackName;
		int calories = 0;
	};

	class SnackSlot
	{
	public:
		SnackSlot() = default;
		bool addSnack(Snack *snack);
		int getFreeSpaceCount();
	private:
		static const int slotMaxSpace = 10;
		int slotFreeSpace = 0;
		Snack all[slotMaxSpace];
	};
} //vending supplies





class VendingMachine
{
public:
	VendingMachine() = default;
	int getEmptySlotCount();
	bool addSlot(vendingSupplies::SnackSlot *slot);
private:
	int slotCount = 0;
	static const int slotMaxCount = 20;
	vendingSupplies::SnackSlot slots[slotMaxCount];
};