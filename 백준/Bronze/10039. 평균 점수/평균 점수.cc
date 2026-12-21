#include<iostream>
int main(void) {
	int sum = 0;
	int score = 0;
	for (int i = 0; i < 5; i++) {
		std::cin >> score;
		if (score < 40) score = 40;
		sum += score;	
	}
	std::cout << sum / 5;

	return 0;
}