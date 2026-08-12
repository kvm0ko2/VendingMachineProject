#include <iostream>
#include "vending.h"

using namespace vendingSupplies;
using namespace std;

int main()
{
	Snack* bounty = new Snack("Bounty");
	Snack* snickers = new Snack("Snickers");
	SnackSlot* slot = new SnackSlot();//§Ü§à§Ý§Ú§é§Ö§ã§ä§Ó§à §Ò§Ñ§ä§à§ß§é§Ú§Ü§à§Ó, §Ü§à§ä§à§â§í§Ö §á§à§Þ§Ö§ë§Ñ§ð§ä§ã§ñ §Ó §ã§Ý§àt
	slot->addSnack(bounty); //§¥§à§Ò§Ñ§Ó§Ý§ñ§Ö§Þ §Ò§Ñ§ä§à§ß§é§Ú§Ü §Ó §ã§Ý§à§ä
	slot->addSnack(snickers);
	VendingMachine* machine = new VendingMachine(); //§¬§à§Ý§Ú§é§Ö§ã§ä§Ó§à §ã§Ý§à§ä§à§Ó §Õ§Ý§ñ §ã§ß§Ö§Ü§à§Ó
	machine->addSlot(slot); // §±§à§Þ§Ö§ë§Ñ§Ö§Þ §ã§Ý§à§ä §à§Ò§â§Ñ§ä§ß§à §Ó §Ñ§á§á§Ñ§â§Ñ§ä
	cout << machine->getEmptySlotCount(); // §¥§à§Ý§Ø§ß§à §Ó§í§Ó§à§Õ§Ú§ä§î §Ü§à§Ý§Ú§é§Ö§ã§ä§Ó§à §á§å§ã§ä§í§ç §ã§Ý§à§ä§à§Ó §Õ§Ý§ñ §ã§ß§Ö§Ü§à§Ó
	delete machine;

	return 0;
}