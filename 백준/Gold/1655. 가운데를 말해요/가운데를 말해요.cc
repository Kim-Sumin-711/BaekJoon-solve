#include<iostream>
#include<set>
void sol(void) {
	int n; std::cin >> n;
	std::multiset<int>s;
	int temp; std::cin >> temp;
	s.insert(temp);
	auto it = s.begin(); std::cout << *it << "\n";
	n--;
	while (n--) {
		int tmp; std::cin >> tmp;
		s.insert(tmp);
		int size = s.size();
		if (size %2==0) {
			if (tmp < *it)it--;
		}
		else {
			if (tmp >= *it) it++;
		}
		std::cout << *it << "\n";
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}