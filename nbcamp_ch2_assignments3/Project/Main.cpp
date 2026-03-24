#include <iostream>
#include <string>
#include "Inventory.h";
#include "Item.h"
using namespace std;

void main()
{
	Inventory<Item>* itemInventory = new Inventory<Item>();
	for (int i = 0; i < 12; ++i)
	{	
		Item item = Item(to_string(i) + "번 아이템", (i + 1) * 1000);
		itemInventory->AddItem(item);
	}

	itemInventory->PrintAllItems();

	delete itemInventory;
}