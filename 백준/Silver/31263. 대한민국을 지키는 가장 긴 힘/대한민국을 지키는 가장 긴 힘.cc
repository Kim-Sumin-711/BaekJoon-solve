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
void sol(void) {
	int n; std::cin >> n;
	std::vector<char> str(n); for (char& ch : str) std::cin >> ch;
	int hundred = -1, ten = -1, one = -1;
	int ans = 0;
	for (int i = n - 1; i > -1; i--) {
		if (one == -1) one = str[i] - '0';
		else if (ten == -1) ten = str[i] - '0';
		else if (hundred == -1)hundred = str[i] - '0';

		if (hundred == 0 && ten == 0) {
			ans++;
			one = ten; ten = hundred; hundred = -1;
		}
		else if (hundred == 0) {
			ans++;
			one = hundred; ten = -1; hundred = -1;
		}
		else if (hundred * 100 + ten * 10 + one > 641) {
			one = hundred; ten = -1; hundred = -1;
		}
		else if (hundred * 100 + ten * 10 + one > 641) {
			ans++;
			one = -1; ten = -1; hundred = -1;
		}
		else if (hundred != -1 && ten != -1 && one != -1) {
			ans++; hundred = -1; ten = -1; one = -1;
		}
	}
	if (not(hundred == -1 && ten == -1 && one == -1)) ans++;
	std::cout << ans;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}