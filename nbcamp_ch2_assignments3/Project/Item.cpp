#include "Item.h"
#include <string>
#include <iostream>
using namespace std;

Item::Item(string name, int price)
{
	name_ = name;
	price_ = price;
}

string Item::GetName() const
{
	return name_;
}

int Item::GetPrice() const
{
	return price_;
}

void Item::PrintInfo() const
{
	cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
}
