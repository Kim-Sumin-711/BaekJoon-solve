#include<iostream>
int main(void) {
	int A, B;
	int solved_cnt, X;
	std::cin >> A >> B >> solved_cnt >> X;
	int range1, range2;
	if (A < solved_cnt - X) range1 = solved_cnt - X;
	else range1 = A;
	if (B > solved_cnt + X) range2 = solved_cnt + X;
	else range2 = B;
	if (range1 > range2) std::cout << "IMPOSSIBLE";
	else std::cout << range2 - range1 + 1;
	return 0;
}