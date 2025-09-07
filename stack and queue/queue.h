#pragma once
#include<iostream>
using namespace std;
typedef int Elemtype;

class queue {
public:
	queue();

	//入队
	void getElem(Elemtype e);

	//出队
	void dequeue(Elemtype *e);

	//调整队列
	bool adjust_queue();

	//判断队列是否为空;
	bool isEmpty();

	//判断队列是否已满
	bool isFull();

	//获取对头元素
	int getHead();

	//遍历队列
	void printqueue();


	~queue();
private:
	Elemtype* data;
	int front;
	int rear;
};
