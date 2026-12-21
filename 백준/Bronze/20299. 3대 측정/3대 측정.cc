#include<iostream>
#include<vector>
using namespace std;

void solve() {
	int team_cnt, K, L;
	cin >> team_cnt >> K >> L;
	int vip_cnt = 0;
	vector<int>vip;
	while (team_cnt--) {
		int x1, x2, x3;
		cin >> x1 >> x2 >> x3;
		if (x1 >= L && x2 >= L && x3 >= L) {
			if (x1 + x2 + x3 >= K) {
				vip_cnt++;
				vip.push_back(x1);
				vip.push_back(x2);
				vip.push_back(x3);
			}
		}
	}
	cout << vip_cnt << "\n";

	for (int elem : vip) {
		cout << elem << " ";
	}

}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	solve();

	return 0;
}