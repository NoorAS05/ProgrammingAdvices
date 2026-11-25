#pragma once
#include <iostream>
using namespace std;

template <class T> 
class clsDblLinkedList {

protected:
	int _Size=0;
public:
	class Node
	{

	public:
		T value;
		Node* next;
		Node* prev;
	};
	Node* head = NULL;

	void InsertAtBeginning( T value) {
		Node* newnode = new Node();
		newnode->value = value;
		newnode->next = head;
		newnode->prev = NULL;

		if (head != NULL) {
			head->prev = newnode;
		}
		head = newnode;

		_Size++;

	}

	void InsertAfter(Node* current, T value) {
		/*  1 - Create a new node with the desired value.
			 2-Set the next pointer of the new node to the next node of the current node.
			 3-Set the previous pointer of the new node to the current node.
			 4-Set the next pointer of the current node to the new node.
			 5-Set the previous pointer of the next node to the new node(if it exists).
		*/
		Node* newnode = new Node();
		newnode->value = value;
		newnode->next = current->next;
		newnode->prev = current;

		if (current->next != NULL) {
			current->next->prev = newnode;
		}
		current->next = newnode;
		_Size++;

	}
	void PrintList()

	{
		Node* Current = head;

		while (Current != NULL) {
			cout << Current->value << " ";
			Current = Current->next;
		}
		cout << "\n";

	}
	void PrintNodeDetails(Node* head)
	{

		if (head->prev != NULL)
			cout << head->prev->value;
		else
			cout << "NULL";

		cout << " <--> " << head->value << " <--> ";

		if (head->next != NULL)
			cout << head->next->value << "\n";
		else
			cout << "NULL";

	}
	Node* Find(T value) {
		Node* Current = head;
		while (Current != NULL) {
			if (Current->value == value) {
				return Current;
			}
			Current = Current->next;
		}
		return NULL;

	}

	void InsertAtEnd(T value) {
		Node* newnode = new Node();
		newnode->value = value;
		newnode->next = NULL;
		if (head == NULL) {
			newnode->prev = NULL;
			head = newnode;
		}
		else {
			Node* node = head;
			while (node->next != NULL) {
				node = node->next;
			}
			node->next = newnode;
			newnode->prev = node;


		}
		_Size++;


	}
	void DeleteNode(Node*& nodetodelete) {

		/*
		   1-Set the next pointer of the previous node to the next pointer of the current node.
		   2-Set the previous pointer of the next node to the previous pointer of the current node.
		   3-Delete the current node.
	   */
		if (head == NULL || nodetodelete == NULL) {
			return;
		}
		if (head == nodetodelete) {
			head = nodetodelete->next;
		}
		if (nodetodelete->next != NULL) {
			nodetodelete->next->prev = nodetodelete->prev;
		}
		if (nodetodelete->prev != NULL) {
			nodetodelete->prev->next = nodetodelete->next;
		}
		_Size--;
		delete nodetodelete;
	}
	void DeleteFirstNode() {

		if (head == NULL) {
			return;
		}
		Node* temp = head;
		head = head->next;
		if (head != NULL) {

			head->prev = NULL;

		}
		_Size--;
		delete temp;
	}
	void DeleteLastNode() {
		if (head == NULL) {
			return;
		}

		if (head->next == NULL) {
			delete head;
			head = NULL;
			return;

		}
		Node* current = head;

		while (current->next->next != NULL) {
			current = current->next;
		}
		Node* temp = current->next;
		current->next = NULL;
		delete temp;
		_Size--;

		 
	}

	int size() {
		return _Size;
	}
	bool isEmpty() {
		return _Size == 0 ? true : false;
	}
	void clear() {
		while (_Size != 0) {
			DeleteFirstNode();
		}
	}
	void ReverseList() {
		Node* current = head;
		Node* temp = nullptr; 

		while (current!= nullptr) {
			temp = current->prev;
			current->prev = current->next;
			current->next = temp;
			current = current->prev;
		}
		if (temp != nullptr) {
			head = temp->prev;
		}
	}
	Node* GetNode(int index) {

		int counter=0; 
		if (index > _Size || index < 0) {
			return NULL;
		}
		Node* temp = head;
		while (temp != NULL && temp->next != NULL) {
			if (index == 0) {
				break;
			}
			temp = temp->next;
			index--;
		}
		
		return temp;
	}
	T GetItem(int index) {
		Node* n1 = GetNode(index);
		if (n1 == NULL)
			return NULL;
		else
			return n1->value;
	}
	bool UpdateItem(int index, T value) {
		Node* n1 = GetNode(index);
		if (n1 != NULL) {
		n1->value = value;
		return true;

		}
		else
		return false;	

	}

	bool InsertAfter(int index, T value) {
		Node* n1 = GetNode(index);
		if (n1 != NULL) {
			InsertAfter(n1, value);
			return true;
		}
		else
			return false;
		

	}
};

