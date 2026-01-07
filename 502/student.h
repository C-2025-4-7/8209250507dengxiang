#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
using namespace std;
class Student              //类声明
{
public:                   //公用成员函数原型声明
	void display();
	void set_value(const char*n,const char*nm,char s);
private:
	char num[4];
	char name[20];
	char sex;
};

#endif