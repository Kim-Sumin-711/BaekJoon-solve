#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
void sol(void) {
	std::string str; std::cin >> str;
	if (str == "A+") std::cout << "4.3";
	else if (str == "A0") std::cout << "4.0";
	else if (str == "A-") std::cout << "3.7";
	else if (str == "B+") std::cout << "3.3";
	else if (str == "B0") std::cout << "3.0";
	else if (str == "B-") std::cout << "2.7";
	else if (str == "C+") std::cout << "2.3";
	else if (str == "C0") std::cout << "2.0";
	else if (str == "C-") std::cout << "1.7";
	else if (str == "D+") std::cout << "1.3";
	else if (str == "D0") std::cout << "1.0";
	else if (str == "D-") std::cout << "0.7";
	else if (str == "F") std::cout << "0.0";	
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	//int tc; std::cin >> tc;
	//while(tc-->0)
		sol();
	return 0;
}