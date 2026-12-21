#include<iostream>
int main(void) {
	int time; bool sake;
	std::cin >> time >> sake;
	if (sake || time < 12 || time > 16) std::cout << 280;
	else std::cout << 320;
	return 0;
}