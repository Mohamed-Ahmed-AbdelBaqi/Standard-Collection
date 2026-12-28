#pragma once
#include "ListNode.h"
#include "Dynamicable.h"

#include<iostream>
#include<string>

namespace Standard_Collections
{
	template<typename TData>
	class List : Dynamicable<TData>
	{
	private:
		ListNode<TData>* head;
		ListNode<TData>* tail;
		int count;
	
	public:
		inline List() : head(nullptr), tail(nullptr), count(0) {}
		inline ~List() { Clear(); }

		inline int GetCount() const { return count; }

		inline void AddItem(const TData& data) { AddItemAtIndex(data, count); }
		void AddItemAtIndex(const TData& data, int index);

		inline void RemoveItem() { count ? RemoveItemAtIndex(count - 1) : throw std::out_of_range("List is empty.\n"); };
		void RemoveItemAtIndex(int index);
		bool RemoveItemByValueFirstFound(const TData& value);

		TData& GetItemAtIndex(int index) const;
		inline TData GetItemAtIndexCopy(int index) { return GetItemAtIndex(index); }
		
		TData ReplaceItemAtIndex(const TData& data, int index);

		int GetIndexOfValueFirstFound(const TData& value) const;

		inline bool Contain(const TData& value) const { return (GetIndexOfValueFirstFound(value) == -1 ? false : true); }

		inline bool IsEmpty() const { return !count; }
		inline void Clear() { while (count) RemoveItemAtIndex(0); }

		TData* ToArray(int& outCount) const;

		void AddFront(const TData& data) override { AddItemAtIndex(data, 0); }
		void AddBack(const TData& data) override { AddItem(data); }
		bool AddAt(const TData& data, int index) override { if (index > count || index < 0) return false; AddItemAtIndex(data, index); return true; }

		bool RemoveFront() override { if (IsEmpty()) return false; RemoveItemAtIndex(0); return true; }
		bool RemoveBack() override { if (IsEmpty()) return false; RemoveItem(); return true; }
		bool RemoveAt(int index) override { if (index >= count || index < 0) return false; RemoveItemAtIndex(index); return true; }

		bool GetFront(TData& data) const override { if (IsEmpty()) return false; data = GetItemAtIndex(0); return true; }
		bool GetBack(TData& data) const override { if (IsEmpty()) return false; data = GetItemAtIndex(count - 1); return true; }

		bool GetAt(int index, TData& data) const override { if (index >= count || index < 0) return false; data = GetItemAtIndex(index); return true; }
		bool SetAt(const TData& data, int index) override
		{
			TData& itemReference = GetItemAtIndex(index);
			itemReference = data;

			/*TData* _data; 
			return GetAt(index, _data); 
			_data = data;*/
		}
		bool ReplaceAt(const TData& data, int index, TData& replacedItem) override { if (index >= count || index < 0) return false; replacedItem = ReplaceItemAtIndex(data, index); }
	};
}

