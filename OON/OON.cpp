#include "powernumber.h"
#include<iostream>
#include<cmath>
#include<Windows.h>
using namespace std;
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	powernumber num;
	num.Read();
	num.Display();
	cout << "Результат: " << num.power() << endl;
	return 0;
}