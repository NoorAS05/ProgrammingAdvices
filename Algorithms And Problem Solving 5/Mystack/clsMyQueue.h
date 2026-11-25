#pragma once
#include "clsDblLinkedList.h"
template <class T>
class clsMyQueue
{
protected:
	int _Size = 0;
	clsDblLinkedList <T> tempNode;
public:
	T GetItem(int index) {
		
		return tempNode.GetItem(index) ;
	}

	void clear() {
		tempNode.clear();
	}
	void reverse() {
		tempNode.ReverseList();
	}
	void update(int index, T value) {
		tempNode.UpdateItem(index, value);
	}
	void insertAfter(int index, T value) {
		tempNode.InsertAfter(index, value);
	}
	void insertAtFront(T value) {
		tempNode.InsertAtBeginning(value);
	}
	void insertAtBack(T value) {
		tempNode.InsertAtEnd(value);
	}
	void print()
	{
		tempNode.PrintList();
	}
	void push(T value) {
		tempNode.InsertAtEnd(value);
		_Size++;
	}
	int Size() {
		return _Size;
	}
	T front() {
		return tempNode.GetItem(0);
	}
	T back() {
		return tempNode.GetItem(Size()-1);
	}
	void Pop() {
		tempNode.DeleteFirstNode();
		_Size--;
	}
	bool IsEmpty()
	{
		return tempNode.isEmpty();
	}
};

