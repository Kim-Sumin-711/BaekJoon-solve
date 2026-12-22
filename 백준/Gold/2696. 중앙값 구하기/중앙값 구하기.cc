#include<iostream>
#include<set>
void sol(void) {
	int n; std::cin >> n;
	std::multiset<int>s;
	int temp; std::cin >> temp;
	s.insert(temp);
	std::cout << (n + 1) / 2 << "\n";
	int count = 1;
	auto it = s.begin(); std::cout << *it << ' ';
	n--;
	for(int i = 0 ; i < n ;i+=2) {
		int tmp; std::cin >> tmp;
		s.insert(tmp);
		int size = s.size();
		if (size % 2 == 0) {
			if (tmp < *it) it--;
		}
		else {
			if (tmp >= *it) it++;
		}
		std::cin >> tmp;
		s.insert(tmp);
		size++;
		if (size % 2 == 0) {
			if (tmp < *it) it--;
		}
		else {
			if (tmp >= *it) it++;
		}
		if (count == 9) {
			std::cout << *it << "\n";
			count = 0;
		}
		else {
			std::cout << *it << ' ';
			count++;
		}
	}
	std::cout << "\n";
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int tc; std::cin >> tc;
	while(tc--)
		sol();
	return 0;
}