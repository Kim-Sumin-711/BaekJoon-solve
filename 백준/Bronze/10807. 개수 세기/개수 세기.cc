#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int N;
	cin >> N;
	vector<int>num_vector (N);
	for (int& number : num_vector)
		cin >> number;
	int v,v_cnt=0;
	cin >> v;
	for (int number : num_vector)
		if (number == v)
			++v_cnt;
	cout << v_cnt;
	return 0;
}