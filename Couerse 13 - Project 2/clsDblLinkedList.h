#pragma once

#include <iostream>
using namespace std;

template <class T>
class clsDblLinkedList
{
public:

	class Node
	{
	public:
		T Value;
		Node* Next;
		Node* Prev;
	};

private:

	Node* Head = NULL;

protected:

	int _Size;

public:

	clsDblLinkedList() 
	{
		_Size = 0;
	}

	void InsertAtBeginning(T Value)
	{

		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Next = Head;
		NewNode->Prev = NULL;

		if (Head != NULL)
		{
			Head->Prev = NewNode;
		}

		Head = NewNode;
		_Size++;
	}

	Node* Find(T Value)
	{
		if (Head == NULL)
			return NULL;

		Node* Current = Head;

		while (Current != NULL && Current->Value != Value)
		{
			Current = Current->Next;
		}

		return Current;
	}

	void InsertAfter(Node* PrevNode, T Value)
	{
		if (Head == NULL)
		{
			return;
		}

		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Prev = PrevNode;
		NewNode->Next = PrevNode->Next;

		if (PrevNode->Next != NULL)
		{
			PrevNode->Next->Prev = NewNode;
		}

		PrevNode->Next = NewNode;
		_Size++;
	}

	void InsertAtEnd(T Value)
	{
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Next = NULL;

		if (Head == NULL)
		{
			NewNode->Prev = NULL;
			Head = NewNode;
			_Size++;
			return;
		}

		Node* Current = Head;

		while (Current->Next != NULL)
		{
			Current = Current->Next;
		}

		Current->Next = NewNode;
		NewNode->Prev = Current;
		_Size++;
	}

	void DeleteNode(Node*& NodeToDelete)
	{
		if (Head == NULL || NodeToDelete == NULL)
		{
			return;
		}
		if (Head == NodeToDelete)
		{
			Head = NodeToDelete->Next;
		}
		if (NodeToDelete->Next != NULL)
		{
			NodeToDelete->Next->Prev = NodeToDelete->Prev;
		}
		if (NodeToDelete->Prev != NULL)
		{
			NodeToDelete->Prev->Next = NodeToDelete->Next;
		}

		delete NodeToDelete;
		_Size--;
	}

	void DeleteFirstNode()
	{
		if (Head == NULL)
		{
			return;
		}

		Node* Temp = Head;
		Head = Head->Next;

		if (Head != NULL)
		{
			Head->Prev = NULL;
		}
		delete Temp;

		_Size--;
	}

	void DeleteLastNode()
	{
		if (Head == NULL)
		{
			return;
		}

		if (Head->Next == NULL)
		{
			delete Head;
			Head = NULL;
			return;
		}

		Node* Current = Head;

		while (Current->Next->Next != NULL)
		{
			Current = Current->Next;
		}

		Node* Temp = Current->Next;
		Current->Next = NULL;
		delete Temp;

		_Size--;
	}

	void PrintList()
	{
		Node* Current = Head;

		while (Current != NULL)
		{
			cout << Current->Value << " ";
			Current = Current->Next;
		}
		cout << endl;
	}

	int Size()
	{
		return _Size;
	}

	bool IsEmpty()
	{
		// return (!_Size);
		// return (Head == NULL);

		return (_Size == 0);
	}

	void Clear()
	{
		while (!IsEmpty())
		{
			DeleteFirstNode();
		}
	}

	void Reverse()
	{
		Node* Current = Head;
		Node* Temp = nullptr;

		while (Current != nullptr)
		{
			Temp = Current->Prev;
			Current->Prev = Current->Next;
			Current->Next = Temp;
			Current = Current->Prev;
		}

		if (Temp != nullptr)
		{
			Head = Temp->Prev;
		}

	}

	Node* GetNode(int Index)
	{
		if (Index < 0 || Index > _Size - 1)
		{
			return nullptr;
		}

		Node* Current = Head;

		for (short i = 0; i < Index; i++)
		{
			Current = Current->Next;
		}

		return Current;
	}

	T GetItem(int Index)
	{
		Node* ItemNode = GetNode(Index);

		if (ItemNode == nullptr)
			return NULL;
		else
			return GetNode(Index)->Value;
	}

	bool UpdateItem(int Index, T NewValue)
	{
		Node* N = GetNode(Index);

		if (N != NULL)
		{
			N->Value = NewValue;
			return true;
		}

		return false;
	}

	bool InsertAfter(int Index, T InsertedValue)
	{
		Node* N = GetNode(Index);

		if (N != NULL)
		{
			InsertAfter(N, InsertedValue);
			return true;
		}

		return false;
	}

};



