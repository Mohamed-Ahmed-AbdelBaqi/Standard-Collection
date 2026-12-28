#pragma once

namespace Standard_Collections
{
	template<typename TData>
	class ListNode
	{
	private:
		TData data;
		ListNode* nextNode;

	public:
		inline ListNode(TData data) : data (data), nextNode(nullptr) {}

		inline TData& GetData() { return data; }
		inline ListNode*& GetNext() { return nextNode; }
	};
}

