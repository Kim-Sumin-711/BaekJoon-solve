#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int N;
	cin >> N;
	vector<int>num_vector(N);
	for (int& elem : num_vector)
		cin >> elem;
	sort(num_vector.begin(), num_vector.end());
	for (int elem : num_vector)
		cout << elem << "\n";
	return 0;
}