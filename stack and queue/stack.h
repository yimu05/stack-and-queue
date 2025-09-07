#pragma once
#include<iostream>
using namespace std;
typedef int Elemtype;



class Mystack {
public:
	//构造函数
	Mystack();

	//析构函数
	~Mystack();

	//判断栈是否为空
	bool stackisEmpty();

	//元素入栈
	bool pushstack(Elemtype e);

	//元素出栈
	bool popstack(Elemtype*e);


	void Printstack();
private:
	//栈顶指针
	int top;
	Elemtype* data;
	//把栈的大小要在结构体中分配
	const int capacity = 100;
};

typedef struct 
{
	//元素
	Elemtype* data;
	//栈顶指针：指示当前栈顶位置
	int top;
}sq;