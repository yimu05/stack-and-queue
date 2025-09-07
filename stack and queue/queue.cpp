#include<iostream>
#include"queue.h"
int const MAXSIZE = 100;
using namespace std;
queue::queue() {
	this->data = new Elemtype[MAXSIZE];
	this->front = 0;
	this->rear = 0;//如果是循环队列将this->rear = MAXSIZE -1;
}

//判断队列是否为空
bool queue::isEmpty() {
	if (this->front == this->rear) {
		return true;
	}
	return false;
}

//判断队列是否已满：用舍弃最后一个内存空间来实现
bool queue::isFull() {
	if (this->rear + 1 % MAXSIZE == 0) {
		return true;
	}
	return false;
}

//对元素进行入队
void queue::getElem(Elemtype e) {
	if (this->rear >= MAXSIZE) {
		if (this->isFull()) {
			cout << "队列已满" << endl;
		}
	}
	this->data[rear] = e;
	this->rear++;
}

//出队
void queue::dequeue(Elemtype*e) {
	//判断队列是否为空
	if (this->rear == this->front) {
		cout << "队列为空" << endl;
	}
	*e = this->data[rear];
	this->front++;

}

//调整队列结构：消除未利用的空间
bool queue::adjust_queue() {
	if (this->front > 0) {
		int step = this->front;
		for (int i = this->front; i < this->rear; i++) {
			this->data[i - step] = this->data[i];
		}
		this->front = 0;
		this->rear = this->rear - step;
		return true;
	}
	else {
		cout << "队列空间已充分利用,无法再容纳更多元素" << endl;
		return false;
	}
}

int queue::getHead() {
	//判空
	if (this->rear == this->front) {
		cout << "队列为空" << endl;
		return 0;
	}
	else {
		Elemtype head = this->data[front];
		return head;
	}
	
}

//遍历队列
void queue::printqueue() {
	//1.判空
	if (this->front == this->rear) {
		cout << "队列为空" << endl;
	}
	else {
		for (int i = this->front; i < this->rear; i++) {
			cout << this->data[i];
			cout << " ";
		}
		cout << endl;
	}
}

//清除队列
queue::~queue() {
	/*delete[]this->data;
	this->front = 0;
	this->rear = 0;*/


	//边界检查，避免不必要的操作；置空指针；重置其他成员变量
	if (this->data != NULL) {
		delete[]data;
		data = NULL;
	}
	front = 0;
	this->rear = 0;
}

