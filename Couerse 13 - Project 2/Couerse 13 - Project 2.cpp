#include <iostream>
#include "clsMyQueue.h"
using namespace std;

int main() 
{
	clsMyQueue <int> MyQueue;

	MyQueue.Push(10);
	MyQueue.Push(20);
	MyQueue.Push(30);
	MyQueue.Push(40);
	MyQueue.Push(50);

	cout << "\nOriginal Queue:" << endl;
	MyQueue.Print();

	MyQueue.Pop();

	cout << "\nQueue After Pop:" << endl;
	MyQueue.Print();

	cout << "\nFront: " << MyQueue.Front() << endl;
	cout << "\nBack : " << MyQueue.Back() << endl;

	cout << "\nItem With Index 2 Before Update = " << MyQueue.GetItem(2) << endl;

	MyQueue.UpdateItem(2, 200);
	cout << "\nItem With Index 2 After Update = " << MyQueue.GetItem(2) << endl;

	MyQueue.InsertAfter(1, 300);
	cout << "\nQueue After Insert After:" << endl;
	MyQueue.Print();

	MyQueue.Reverse();
	cout << "\nQueue After Reverse:" << endl;
	MyQueue.Print();

	MyQueue.InsertAtFront(16);
	cout << "\nQueue After Insert 16 At Beginning:" << endl;
	MyQueue.Print();

	MyQueue.InsertAtBack(99);
	cout << "\nQueue After Insert 99 At End:" << endl;
	MyQueue.Print();

	MyQueue.Clear();

	cout << "\nQueue After Clear:" << endl;
	MyQueue.Print();

	system("pause>0");
	return 0;
}