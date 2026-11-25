#include <iostream>
#include "clsMyQueue.h"
using namespace std;
int main() {



	 clsMyQueue <int> MyQueue;

    MyQueue.push(10);
    MyQueue.push(20);
    MyQueue.push(40);
    MyQueue.push(30);
    MyQueue.push(50);
   
   
    cout << "\nQueue: \n";
    MyQueue.print();

    cout << "\nQueue Size: " << MyQueue.Size() ;
    cout << "\nQueue Front: " << MyQueue.front() ;
    cout << "\nQueue Back: " << MyQueue.back() ;

    MyQueue.Pop();
    //Extension #1
    cout << "\n\n Item(2) : " << MyQueue.GetItem(2);

    //Extension #2
    MyQueue.reverse();
    cout << "\n\nQueue after reverse() : \n";
    MyQueue.print();

    //Extension #3
    MyQueue.update(2, 600);
    cout << "\n\nQueue after updating Item(2) to 600 : \n";
    MyQueue.print();

    //Extension #4
    MyQueue.insertAfter(2, 800);
    cout << "\n\nQueue after Inserting 800 after Item(2) : \n";
    MyQueue.print();


    //Extension #5
    MyQueue.insertAtFront(1000);
    cout << "\n\nQueue after Inserting 1000 at front: \n";
    MyQueue.print();

    //Extension #6
    MyQueue.insertAtBack(2000);
    cout << "\n\nQueue after Inserting 2000 at back: \n";
    MyQueue.print();

    //Extension #7
    MyQueue.clear();
    cout << "\n\nQueue after Clear(): \n";
    MyQueue.print();

   



	return 0;
}