#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
#include<algorithm>
#include<unordered_map>
#include<queue>
#include<functional>
#include<climits>
#include<unordered_set>
#include<set>
void sol(void) {
	int aSize, bSize; std::cin >> aSize >> bSize;
	std::set<int> a, b;
	for(int i = 0; i<aSize; i++) {
		int temp; std::cin >> temp;
		a.insert(temp);
	}
	for (int i = 0; i < bSize; i++) {
		int temp; std::cin >> temp;
		b.insert(temp);
	}
	int OnlyInA = 0, OnlyInB = 0;
	for (int elem : a) {
		if (b.find(elem) == b.end())OnlyInA++;
	}
	for (int elem : b) {
		if (a.find(elem) == a.end())OnlyInB++;
	}
	std::cout << OnlyInA + OnlyInB;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}