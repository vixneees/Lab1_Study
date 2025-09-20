#pragma once
struct powernumber
{
private:
	double first;
	int second;
public:
	bool Init(double r, int f);
	void Read();
	void Display();
	double power();
};

