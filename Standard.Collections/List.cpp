#include "List.h"
#include <iostream>
#include <string>

namespace Standard_Collections
{
	template<typename TData>
	void List<TData>::AddItemAtIndex(const TData& data, int index)
	{
		ListNode<TData>* newNode = new ListNode<TData>(data);
		count++;

		if (index < 0)
		{
			throw std::invalid_argument("Index is negative.\n");
		}

		if (index == 0)
		{
			newNode->GetNext() = head;
			head = newNode;

			if (tail == nullptr)
				tail = head;

			return;
		}
		else if (head == nullptr)
		{
			throw std::out_of_range("Index out of range.\n");
		}

		if (index == count - 1)
		{
			tail->GetNext() = newNode;
			tail = newNode;
			return;
		}

		int counter = 1;
		ListNode<TData>* currentNode = head;
		while (currentNode->GetNext() != nullptr)
		{
			currentNode = currentNode->GetNext();
			counter++;

			if (index == counter)
				break;
		}
		if (index == counter)
		{
			newNode->GetNext() = currentNode->GetNext();
			currentNode->GetNext() = newNode;

			if (newNode->GetNext() == nullptr)
				tail = newNode;

			return;
		}

		throw std::out_of_range("Index out of range.\n");
	}

	template<typename TData>
	void List<TData>::RemoveItemAtIndex(int index)
	{
		ListNode<TData>* currentNode = head;
		count--;

		if (index < 0)
		{
			throw std::invalid_argument("Index is negative.\n");
		}

		if (head == nullptr)
		{
			throw std::out_of_range("List is empty.\n");
		}
		else if (index == 0)
		{
			if (tail == head)
				tail = nullptr;

			head = currentNode->GetNext();
			delete(currentNode);
			return;
		}

		int counter = 1;
		while (currentNode->GetNext() != nullptr)
		{
			if (index == counter)
			{
				if (tail == currentNode->GetNext())
					tail = currentNode;

				ListNode<TData>* deletedNode = currentNode->GetNext();
				currentNode->GetNext() = deletedNode->GetNext();
				delete(deletedNode);
				return;
			}

			currentNode = currentNode->GetNext();
			counter++;
		}

		throw std::out_of_range("Index out of range.\n");
	}
	template<typename TData>
	bool List<TData>::RemoveItemByValueFirstFound(const TData& value)
	{
		int index = GetIndexOfValueFirstFound(value);
		if (index >= 0)
		{
			RemoveItemAtIndex(index);
			return true;
		}

		return false;
	}

	template<typename TData>
	TData& List<TData>::GetItemAtIndex(int index) const
	{
		if (index < 0)
		{
			throw std::invalid_argument("Index is negative.\n");
		}

		int counter = 0;
		ListNode<TData>* currentNode = head;
		while (currentNode != nullptr)
		{
			if (index == counter)
				return currentNode->GetData();

			currentNode = currentNode->GetNext();
			counter++;
		}

		throw std::out_of_range("Index out of range.\n");
	}
	
	template<typename TData>
	TData List<TData>::ReplaceItemAtIndex(const TData& data, int index)
	{
		TData& itemReference = GetItemAtIndex(index);
		TData replacedItem = itemReference;
		itemReference = data;
		return replacedItem;
	}

	template<typename TData>
	int List<TData>::GetIndexOfValueFirstFound(const TData& value) const
	{
		int index = 0;
		ListNode<TData>* currentNode = head;
		while (currentNode != nullptr)
		{
			if (currentNode->GetData() == value)
				return index;

			index++;
			currentNode = currentNode->GetNext();
		}

		return -1;
	}

	template<typename TData>
	TData* List<TData>::ToArray(int& outCount) const
	{
		outCount = this->count;
		TData* listArray = new TData[outCount];
		ListNode<TData>* currentNode = head;

		for (size_t i = 0; i < count; i++)
		{
			listArray[i] = currentNode->GetData();
			currentNode = currentNode->GetNext();
		}

		return listArray;
	}
}

