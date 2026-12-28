#pragma once

namespace Standard_Collections
{
    template<typename TData>
    class Stack
    {
    private:
        Dynamicable<TData> stack;
    public:
        inline Stack() { stack = new List<TData>(); }
        inline Stack(Dynamicable<TData>& stack) : stack(stack) {}
        inline ~Stack() { stack.Clear(); }

        inline void Push(const TData& data) { stack.AddBack(data); }
        inline bool Pop() { return stack.RemoveBack(); }
        inline TData& Top() const { return stack.GetBack(); }
        inline int GetCount() const { return stack.GetCount(); }
        inline bool IsEmpty() const { return stack.IsEmpty(); }
    };
}
