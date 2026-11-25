#pragma once
#include <iostream>


using namespace std;



template <class T>
class clsDynamicArray
{
protected:
	int _Size = 0;
	T* _TempArray;

public:
	T* OriginalArray;
	clsDynamicArray(int Size = 0) {
		if (Size < 0) {
			Size = 0;
		}

		_Size = Size;
		OriginalArray = new T[_Size];
	}
	~clsDynamicArray() {
		delete[] OriginalArray;
	}

	bool SetItem(int index, T Value)
	{

		if (index >= _Size)
		{
			return false;
		}

		OriginalArray[index] = Value;
		return true;

	}

	int Size() {
		return _Size;
	}
	bool IsEmpty()
	{
		return (_Size == 0 ? true : false);

	}

	void PrintList()

	{

		for (int i = 0; i <= _Size - 1; i++)
		{
			cout << OriginalArray[i] << " ";
		}

		cout << "\n";

	}
	T Getitem(int index) {
		return OriginalArray[index];
	}

	void Resize(int NewSize) {

		if (NewSize < 0) {
			NewSize = 0;
		}
		_TempArray = new T[NewSize];
		if (NewSize < _Size) {
			_Size = NewSize;
		}
		for (int i = 0; i < _Size; i++) {
			_TempArray[i] = OriginalArray[i];
		}
		_Size = NewSize;

		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}
	void reverse() {

		_TempArray = new T[_Size];

		int counter = 0;
		for (int i = _Size - 1; i >= 0; i--) {

			_TempArray[counter] = OriginalArray[i];
			counter++;
		}
		delete[] OriginalArray;
		OriginalArray = _TempArray;

	}
	void clear() {
		_Size = 0;
		_TempArray = new T[0];
		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}
	bool deleteat(int index) {
		if (index >= _Size || index < 0)
		{
			return false;
		}_Size--;

		/* old solution :
		_TempArray = new T[_Size];

		int counter = _Size;
		_Size = 0;
		for (int i = 0; i < counter; i++) {
			if (i != index) {
				_TempArray[i] = OriginalArray[i];
				_Size++;
			}
		}*/
		_TempArray = new T[_Size];

		for (int i = 0; i < index; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}

		//copy all after index
		for (int i = index + 1; i < _Size + 1; i++)
		{
			_TempArray[i - 1] = OriginalArray[i];
		}


		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;
	}
	void DeleteFirstItem() {
		deleteat(0);
	}
	void DeleteLastItem() {
		deleteat(_Size - 1);
	}

	int Find(T value) {

		for (int i = 0; i < Size(); i++) {
			if (OriginalArray[i] == value) {
				return i;
			}
		}
		return -1;
	}
	bool deleteByValue(T value) {

		int index = Find(value);

		if (index == -1) {
			return false;
		}
		else {
			deleteat(index);
			return true;
		}
	}
	bool insertAt(int index, T value) {

		if (index > _Size || index < 0)
		{
			return false;
		}_Size++;

		_TempArray = new T[_Size];

		for (int i = 0; i < index; i++)
		{
			_TempArray[i] = OriginalArray[i];
		}
		_TempArray[index] = value;
		//copy all after index
		for (int i = index; i < _Size - 1; i++)
		{
			_TempArray[i + 1] = OriginalArray[i];
		}


		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;
	}
	bool InsertAtBeginning(T value) {
		if (insertAt(0, value))
			return true;
		else
			return false;
	}
	bool InsertAtEnd(T value) {
		return insertAt(_Size, value);
	}

	bool InsertBefore(int index, T value) {
		if (index < 1)
			return insertAt(0, value);
		else
			return insertAt(index - 1, value);

	}
	bool InsertAfter(int index, T value) {
		if (index >= _Size)
			return insertAt(_Size - 1, value);
		else
			return insertAt(index + 1, value);
	}
};

