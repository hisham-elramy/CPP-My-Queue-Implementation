#pragma once

#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

template <class T>
class clsMyQueue
{

protected:

	clsDblLinkedList <T> _MyList;

public:

	void Push(T Value) 
	{
		_MyList.InsertAtEnd(Value);
	}

	void Pop() 
	{
		_MyList.DeleteLastNode();
	}

	void Print() 
	{
		_MyList.PrintList();
	}

	int Size() 
	{
		return _MyList.Size();
	}

	bool IsEmpty() 
	{
		return _MyList.IsEmpty();
	}

	T Front() 
	{
		return _MyList.GetItem(0);
	}

	T Back() 
	{
		return _MyList.GetItem(Size() - 1);
	}

	T GetItem(int Index) 
	{
		return _MyList.GetItem(Index);
	}

	void Reverse() 
	{
		_MyList.Reverse();
	}

	void UpdateItem(int Index, T UpdatedValue) 
	{
		_MyList.UpdateItem(Index, UpdatedValue);
	}

	void InsertAfter(int Index, T InsertedValue) 
	{
		_MyList.InsertAfter(Index, InsertedValue);
	}

	void InsertAtFront(T InsertedValue) 
	{
		_MyList.InsertAtBeginning(InsertedValue);
	}

	void InsertAtBack(T InsertedValue) 
	{
		_MyList.InsertAtEnd(InsertedValue);
	}

	void Clear() 
	{
		_MyList.Clear();
	}

};

