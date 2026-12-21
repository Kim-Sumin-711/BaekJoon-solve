#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int find_target(const vector<int>&, int);

int find_target(const vector<int>&target_vec, int target_int) {
	int start = 0, end = target_vec.size() - 1, key;
	while (end >= start) {
		key = (start + end) / 2;
		if (target_vec[key] > target_int)
			end = key-1;
		else if (target_vec[key] < target_int)
			start = key+1;
		else
			return 1;
	}
	return 0;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int vector_size,temp;
	cin >> vector_size;
	vector<int>num_vector(vector_size);

	for (int& elem : num_vector)
		cin >> elem;

	sort(num_vector.begin(), num_vector.end());
		
	cin >> vector_size;
	for (int i = 0; i < vector_size; i++) {
		cin >> temp;
		cout << find_target(num_vector, temp) << "\n";
	}
	return 0;
}