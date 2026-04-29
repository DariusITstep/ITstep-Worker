#include "Worker.h"

const unsigned short MAXSTR = 51;

bool Worker::isValid(const char* str) {
	return str != nullptr && str[0] != '\0';
}

void Worker::copyStr(char*& dest, const char* src) {
	if (dest) {
		delete[] dest;
		dest = nullptr;
	}

	if (!isValid(src)) {
		dest = new char[6];
		strcpy_s(dest, 6, "Empty");
		return;
	}

	unsigned short len = strlen(src) + 1;

	if (len < MAXSTR) {
		dest = new char[len];
		strcpy_s(dest, len, src);
	}
	else {
		dest = new char[MAXSTR];
		strcpy_s(dest, MAXSTR, src);
	}
}

Worker::Worker() : Worker("Empty", "Empty", 0, 0) {}

Worker::Worker(const char* n) : fullName(nullptr), major(nullptr), yearStart(0), salary(0.0f) {
	copyStr(fullName, n);
	copyStr(major, "Empty");
}

Worker::Worker(const char* n, const char* m, unsigned short y, float s)	: fullName(nullptr), major(nullptr), yearStart(y), salary(s) {
	copyStr(fullName, n);
	copyStr(major, m);
}

Worker::Worker(const Worker& w)	: fullName(nullptr), major(nullptr), yearStart(w.yearStart), salary(w.salary) {
	copyStr(fullName, w.fullName);
	copyStr(major, w.major);
}

Worker::~Worker() {
	delete[] fullName;
	delete[] major;
}

void Worker::showWorker() const {
	std::cout << "\nFullname: " << fullName << std::endl;
	std::cout << "Major: " << major << std::endl;
	std::cout << "Year start: " << yearStart << std::endl;
	std::cout << "Salary: " << salary << std::endl;
	std::cout << "========================" << std::endl;
}

char* Worker::getMajor() const { return major; }
unsigned short Worker::getYearStart() const {	return yearStart; }
float Worker::getSalary() const {	return salary; }