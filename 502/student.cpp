#include <iostream>
#include "student.h"
using namespace std;
void Student::display()         //在类外定义display类函数
{
    cout << "num:" << num << endl;
    cout << "name:" << name << endl;
    cout << "sex:" << sex << endl;
}
void Student::set_value(const char*n,const char*nm,char s)
{
    int i = 0;
    while (nm[i] != '\0' && i < 19) {
        name[i] = nm[i];
        i++;
    }
    int j = 0;
    while (n[j] != '\0' && j < 3) {
        num[j] = n[j];
        j++;
    }
    name[i] = '\0'; num[j] = '\0';
    sex = s;
}