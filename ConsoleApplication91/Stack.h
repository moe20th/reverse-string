//stack.h
#pragma once
#include<iostream>
using namespace std;
class Stack
{
private:
	int myTop;
	int* myArray;
	int size;
public:
	Stack(int size) {
		myTop = -1;
		this->size = size;
		myArray = new int[this->size];
	}
	void push(int item) {
		myTop++;
		myArray[myTop] = item;
	}
	int pop() {
		int item;
		item = myArray[myTop];
		myTop--;
		return item;
	}
	int top() {
		return myArray[myTop];
	}
	bool isFull() {
		if ((myTop + 1) == size)
			return 1;
		else
			return 0;
	}
	bool isEmpty() {
		if (myTop == -1)
			return 1;
		else
			return 0;
	}
	void display() {
		for (int i = 0; i <= myTop; i++)
			cout << myArray[i] << " ";
		cout << endl;
	}
	int getSize() {
		return size;
	}


};

