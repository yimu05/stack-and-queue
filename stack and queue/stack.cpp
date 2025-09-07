#include"stack.h"
#include<iostream>
using namespace std;


//对栈进行初始化
Mystack::Mystack() {
	this->top = -1;
	this->data = new Elemtype[capacity] ;
}

//栈只能进行尾插，栈顶指针指向栈顶
bool  Mystack::pushstack(Elemtype e) {
	//判断栈是否已满
	if (this->top == capacity - 1) {
		return false;//表示插入失败
	}
	//先移动指针
	this->top++;
	this->data[this->top] = e;
	return true;
}

//出栈
bool Mystack::popstack(Elemtype*e) {
	if (this->top == -1) {
		cout << "栈已空" << endl;
		return false;
	}
	*e = this->data[this->top];
	this->top--;
	return true;
}

//判断栈是否为空
bool Mystack::stackisEmpty() {
	if (this->top == -1) {
		cout << "栈为空" << endl;
		return true;
	}
	return false;
}

//遍历栈
void Mystack::Printstack() {
	//判断栈是否为空
	if (this->top == -1) {
		cout << "栈为空" << endl;
	}
	for (int i = 0; i <= this->top; i++) {
		cout << this->data[i];
		cout << " ";
	}
	cout << endl;
}
//清空栈：1.边界检查；2.置空指针；3.重置其他成员变量
Mystack::~Mystack() {
	if (this -> data != NULL) {
		delete[]this->data;
		data = nullptr;
	}
	
	
}