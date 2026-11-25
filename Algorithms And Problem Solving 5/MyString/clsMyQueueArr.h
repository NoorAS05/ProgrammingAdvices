#pragma once
#include <iostream>

#include "clsDynamicArray.h"
using namespace std;

template <class T>
class clsMyQueueArr
{
protected: 

		clsDynamicArray <T> tempArr;

public:
	
		T GetItem(int index) {

			return tempArr.Getitem(index);
		}

		void clear() {
			tempArr.clear();
		}
		void reverse() {
			tempArr.reverse();
		}
		void update(int index, T value) {
			tempArr.SetItem(index, value);
		}
		void insertAfter(int index, T value) {
			tempArr.InsertAfter(index, value);
		}
		void insertAtFront(T value) {
			tempArr.InsertAtBeginning(value);
		}
		void insertAtBack(T value) {
			tempArr.InsertAtEnd(value);
		}
		void print()
		{
			tempArr.PrintList();
		}
		void push(T value) {
			tempArr.InsertAtEnd(value);
	
		}
		int Size() {
			return tempArr.Size();
		}
		T front() {
			return tempArr.Getitem(0);
		}
		T back() {
			return tempArr.Getitem(Size() - 1);
		}
		void Pop() {
			tempArr.DeleteFirstItem();
		} 
		bool IsEmpty()
		{
			return tempArr.IsEmpty();
		}
	

};

