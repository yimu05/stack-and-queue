#include"chain-queue.h"
#include<iostream>
using namespace std;

//带头节点的实现方式
Queue::Queue() {
	//头节点的方式创建队列的链式结构
	Node* node = new Node;

	node->data = 0;
	node->next = nullptr;

	this->front = node;
	this->rear = node;
}

bool Queue::isEmpty() {
	//判断是否为空的时候不需要提示，只需要返回结果
	if (this->front == this->rear) {
		return true;
	}
	else {
		return false;
	}
}

//入队
bool Queue::eque(Elemtype e) {
	//为新的节点创建空间,以及为新的节点赋值
	Node* h = new Node;
	h->data = e;
	h->next = nullptr;

	//开始将节点串在一起
	this->rear->next = h;
	this->rear = h;
	return true;
}

bool Queue::dequeue(Elemtype&e) {
	//创建节点
	Node* node = this->front->next;
	
	e = node->data;

	this->front->next = node->next;
	if (this->rear == node) {
		this->rear = this->front;
	}
	//退出队列需要删除节点；
	delete node;
	return true;
}

Elemtype Queue::getHead() {
	if (this->isEmpty()) {
		cout << "该链式队列为空" << endl;
		//当队列为空时，应该返回一个合适的值或抛出异常
		return Elemtype();
	}
	return this->front->next->data;
}

int Queue::length() {
	int length = 0;
	for (auto len = this->front->next; len != nullptr;len = len->next){
		length++;
	}
	return length;
}

void Queue::DisplayQueue() {
	for (auto len = this->front->next; len !=nullptr; len = len ->next) {
		cout << len->data << " ";
	}
	cout << endl;
}

Queue::~Queue() {
	Elemtype e;
	while (!isEmpty()) {
		dequeue(e);
	}

}