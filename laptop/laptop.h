#pragma once
class laptop
{
	char * model;
	char * color;
	double price;
public:
	laptop(const char* mod, const char* col, double pr);
	~laptop();
	void Print();

};

