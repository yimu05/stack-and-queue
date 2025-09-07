#include"stack.h"
#include<iostream>
#include"queue.h"
#include"chain-queue.h"
using namespace std;

//int main() {
//	//Mystack s;
//	//s.pushstack(1);
//	//s.pushstack(2);
//	//s.pushstack(3);
//	//s.pushstack(4);
//	//s.pushstack(5);
//	//s.pushstack(6);
//	////打印栈
//	//cout << "栈元素" << endl;
//	//s.Printstack();
//
//	////测试出栈
//	//Elemtype e;
//	//if (s.popstack(&e)) {
//	//	cout << "出栈元素:" << e << endl;
//	//}
//
//	////再次打印出栈元素
//	//cout << "出栈后的元素:";
//	//s.Printstack();
//	//return 0;
//	queue q;
//	q.getElem(1);
//	q.getElem(2);
//	q.getElem(3);
//	q.getElem(4);
//	q.getElem(5);
//	q.getElem(6);
//	q.printqueue();
//
//	//出队一个元素
//	Elemtype e;
//	q.dequeue(&e);
//	q.printqueue();
//
//	//获得队头元素
//	Elemtype head;
//	head = q.getHead();
//	cout << "队头元素是:" << head << endl;
//
//	//判断队列是否为空
//	bool re = q.isEmpty();
//	cout << "re == " << re << endl;
//
//
//
//	
//}

int main() {
    // 初始化队列
    Queue q;

    // 判空测试
    q.isEmpty();

    // 入队测试
    q.eque(1);
    q.eque(2);
    q.eque(3);
    cout << "入队 1, 2, 3 后，队列元素为：";
    q.DisplayQueue();

    // 获取队头元素测试
    Elemtype head = q.getHead();
    cout << "队头元素为：" << head << endl;

    // 队列长度测试
    int len = q.length();
    cout << "当前队列长度为：" << len << endl;

    // 出队测试
    Elemtype e ;
    q.dequeue(e);
   
    cout << "出队后，队列元素为：";
    q.DisplayQueue();

    // 再次判空测试
    q.isEmpty();

    return 0;
}