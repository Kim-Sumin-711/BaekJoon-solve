#include<iostream>
#include<string>
#include<vector>
using namespace std;
vector<int> isPalindrome(const string&, int, int, int);

vector<int> isPalindrome(const string& s, int start, int end, int func_cnt = 1) {
	if (start >= end) {
		vector<int>res{ 1,func_cnt };
		return res;
	}
	else if (s[start] != s[end]) {
		vector<int>res{ 0,func_cnt };
		return res;
	}
	else return isPalindrome(s, ++start, --end, ++func_cnt);
}

int main() {
	int testCase = 0;
	cin >> testCase;
	while (testCase--) {
		string S;
		cin >> S;
		for (int elem : isPalindrome(S, 0, S.length()-1))
			cout << elem << " ";
		cout << "\n";
	}
	return 0;
}