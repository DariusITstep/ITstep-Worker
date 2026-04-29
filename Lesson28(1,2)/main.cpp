#include "Worker.h"

void listByYears(const Worker workers[], const unsigned short size, const unsigned short y);
void listBySalary(const Worker workers[], const unsigned short size, const float s);
void listByMajor(const Worker workers[], const unsigned short size, const char* m);

int main() {
	Worker workers[] = {
		Worker(),
		Worker("Bob"),
		Worker("Justin", "Proger", 2020, 3000),
		Worker("Deniel", "Sofaman", 2000, 700)
	};

	unsigned short sizeArr = sizeof(workers) / sizeof(workers[0]);

	listByYears(workers, sizeArr, 2000);
	listBySalary(workers, sizeArr, 500);
	listByMajor(workers, sizeArr, "Proger");

	return 0;
}

void listByYears(const Worker workers[], const unsigned short size, const unsigned short y) {

	std::cout << "All workers who start in " << y << " end more: " << std::endl;
	for (unsigned short i = 0; i < size; i++) {
		if (y < workers[i].getYearStart()) workers[i].showWorker();
	}
}

void listBySalary(const Worker workers[], const unsigned short size, const float s) {

	std::cout << "All workers who have " << s << " end more: " << std::endl;
	for (unsigned short i = 0; i < size; i++) {
		if (s < workers[i].getSalary()) workers[i].showWorker();
	}
}

void listByMajor(const Worker workers[], const unsigned short size, const char* m) {

	std::cout << "All workers who work at " << m << ":" << std::endl;
	for (unsigned short i = 0; i < size; i++) {
		if (m == nullptr || workers[i].getMajor() == nullptr) continue;
		if (strcmp(workers[i].getMajor(), m) == 0) workers[i].showWorker();
	}
}