#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
void get_underscore_position(int start, int end, vector<int>&res) {
	if (start != end) {
		int temp = (end - start) / 3;
		for (int i = start+temp+1; i < end-temp; i++)
			res[i-1] = 0;
		get_underscore_position(start, start+temp, res);
		get_underscore_position(end-temp, end, res);
	}
}
int main() {
	int N;
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	while (cin >> N) {
		vector<int>underscore_position((int)pow(3, N),1);
		get_underscore_position(1, (int)pow(3, N), underscore_position);
		string res = "";
		for (int elem : underscore_position) {
			if (elem == 1)
				res += "-";
			else if (elem == 0)
				res += " ";
		}
		cout << res << "\n";
	}
	return 0;
}