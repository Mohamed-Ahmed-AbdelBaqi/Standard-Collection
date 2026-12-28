#pragma once
template<typename T>
class Dynamicable
{
protected:
	virtual void AddFront(const T&) = 0;
	virtual void AddBack(const T&) = 0;
	virtual bool AddAt(const T&, int) = 0;
	
	virtual bool RemoveFront() = 0;
	virtual bool RemoveBack() = 0;
	virtual bool RemoveAt(int) = 0;

	virtual bool GetFront(T&) const = 0;
	virtual bool GetBack(T&) const = 0;

	virtual bool GetAt(int, T&) const = 0;
	virtual bool SetAt(const T&, int) = 0;
	virtual bool ReplaceAt(const T&, int, T&) = 0;
};

