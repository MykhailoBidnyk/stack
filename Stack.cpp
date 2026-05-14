#include <iostream>
#include "stack.h"
Stack::Stack() {
	m_size = 0;
	m_ptr = new int[m_size];
}
Stack::~Stack() {
	delete[] m_ptr;
}
Stack::Stack(const Stack &other) {
	m_size = other.m_size;
	m_ptr = new int[m_size];
	for (int i = 0; i < other.m_size; i++) {
		m_ptr[i] = other.m_ptr[i];
	}
}
Stack& Stack:: operator = (const Stack& other) {
	if (this == &other) {
		return(*this);
	}
	delete[] m_ptr;
	m_size = other.m_size;
	m_ptr = new int[m_size];
	for (int i = 0; i < other.m_size; i++) {
		m_ptr[i] = other.m_ptr[i];
	}
	return *this;
}
void Stack::ChangeSize(int changeSize) {
	int newSize = m_size + changeSize;
	int* newPtr = new int[newSize];

	if (newSize < m_size) {
		for (int i = 0; i < newSize; i++) {
			newPtr[i] = m_ptr[i];
		}
	}
	else {
		for (int i = 0; i < m_size; i++) {
			newPtr[i] = m_ptr[i];
		}
	}
	
	delete[] m_ptr;
	m_ptr = newPtr;
	m_size = newSize;
}
void Stack::push(int elem) {
	ChangeSize(1);
	m_ptr[m_size - 1] = elem;
}
int Stack::pop() {
	if (!isEmpty()) {
		int topElement = m_ptr[m_size - 1];
		ChangeSize(-1);
		return topElement;
	}
}
bool Stack::isEmpty() {
	if (m_size <= 0) {
		return(true);
	}
	return(false);
}
void Stack::multiPop(int N) {
	if (N < m_size) {
		ChangeSize(-N);
	}
	else {
		ChangeSize(-m_size);
	}
	
}
void Stack::show() {
	for (int i = 0; i < m_size; i++) {
		std::cout << m_ptr[i] << " ";
	}
	std::cout << std::endl;
}