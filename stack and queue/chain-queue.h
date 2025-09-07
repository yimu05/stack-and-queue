#pragma once
#include<iostream>
using namespace std;
typedef int Elemtype;
class Node {
public:
	Node* next;
	Elemtype data;
};


class Queue {
public:
	//构造函数:初始化
	Queue();

	//判断队列是否为空
	bool isEmpty();

	//入队
	bool eque(Elemtype e);

	//出队
	bool dequeue(Elemtype&e);

	//获取队头元素
	Elemtype getHead();

	//析构函数
	~Queue();

	//返回队列长度
	int length();

	//遍历队列
	void DisplayQueue();


private:
	
	Node* front;
	Node* rear;
	
};
