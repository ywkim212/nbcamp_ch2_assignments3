#pragma once
#include <iostream>
#include <algorithm>
using namespace std;

template <typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;
public:
	Inventory(int capacity = 10) : size_(0)
	{
		if (capacity <= 0)
			capacity_ = 1;
		else
			capacity_ = capacity;

		pItems_ = new T[capacity_];
	}

	Inventory(const Inventory<T>& other)
	{
		capacity_ = other.capacity_;
		size_ = other.size_;

		pItems_ = new T[capacity_];

		for (int i = 0; i < size_; i++)
		{
			pItems_[i] = other.pItems_[i];
		}

		cout << "인벤토리 복사 완료" << endl;
	}

	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	template <typename T>
	bool compareItemsByPrice(const T& a, const T& b)
	{
		return a.GetPrice() < b.GetPrice();
	}

	void SortItems()
	{
		sort(pItems_, pItems_ + size_, compareItemsByPrice<T>);
	}

	void Assign(const Inventory<T>& other)
	{
		if (this == &other)
			return;

		delete[] pItems_;

		capacity_ = other.capacity_;
		size_ = other.size_;

		pItems_ = new T[capacity_];

		for (int i = 0; i < size_; i++)
		{
			pItems_[i] = other.pItems_[i];
		}
	}

	void Resize(int newCapacity)
	{
		if (newCapacity <= capacity_)
			return;

		T* newItems = new T[newCapacity];

		for (int i = 0; i < size_; i++)
		{
			newItems[i] = pItems_[i];
		}

		delete[] pItems_;

		pItems_ = newItems;
		capacity_ = newCapacity;
	}

	void AddItem(const T& item)
	{
		if (size_ >= capacity_)
		{
			Resize(capacity_ * 2);
		}

		pItems_[size_] = item;
		size_++;
	}

	void RemoveLastItem()
	{
		if (size_ <= 0)
		{
			cout << "인벤토리가 비어있습니다." << endl;
			return;
		}

		size_--;
	}

	void PrintAllItems()
	{
		for (int i = 0; i < size_; i++)
		{
			pItems_[i].PrintInfo();
		}
	}

	int GetSize() const
	{
		return size_;
	}

	int GetCapacity() const
	{
		return capacity_;
	}
};

