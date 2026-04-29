#pragma once
#include <iostream>
#include <cstring>

class Worker {
private:
	char* fullName;
	char* major;
	unsigned short yearStart;
	float salary;

	bool isValid(const char* str);
	void copyStr(char*& dest, const char* src);

public:
	Worker();

	explicit Worker(const char* n);

	Worker(const char* n, const char* m, unsigned short y, float s);

	Worker(const Worker& w);

	~Worker();

	void showWorker() const;

	char* getMajor() const;
	unsigned short getYearStart() const;
	float getSalary() const;
};