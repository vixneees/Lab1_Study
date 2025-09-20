#include "powernumber.h"
#include<iostream>
#include<cmath>
using namespace std;

bool powernumber::Init(double r, int f)
{
	first = r;
	second = f;
	return true;
}

void powernumber::Read()
{
	cout << "Введіть число first: ";
	cin >> first;
	cout << "Введіть показник степеня second: ";
	cin >> second;
}

void powernumber::Display()
{
	cout << "Число: " << first << ", Степінь: " << second << endl;
}

double powernumber::power()
{
	if (second == 0) return 1;
	if (second > 0) return pow(first, second);
	else return 1.0 / pow(first, -second);
}
