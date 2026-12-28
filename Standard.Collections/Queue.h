#pragma once

namespace Standard_Collections
{
    template<typename TData>
    class Queue
    {
    private:
        Dynamicable<TData> queue;
    public:
        inline Queue() { queue = new List<TData>(); }
        inline Queue(Dynamicable<TData>& queue) : queue(queue) {}
        inline ~Queue() { queue.Clear(); }

        inline void Enqueue(const TData& data) { queue.AddBack(data); }
        inline bool Dequeue() { return queue.RemoveFront(); }
        inline TData& Front() const { return queue.GetFront(); }
        inline int GetCount() const { return queue.GetCount(); }
        inline bool IsEmpty() const { return queue.IsEmpty(); }
    };
}
