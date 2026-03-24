#pragma once
#include <string>
using namespace std;

class Item
{
protected:
	string name_;
	int price_;
public:
	Item() {}
	Item(string name, int price);

	string GetName() const;
	int GetPrice() const;
	void PrintInfo() const;
};

