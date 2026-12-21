#include<iostream>
#include<string>
using namespace std;

int main()
{
	string target, reversed_target;
	while (true) {
		reversed_target = "";
		cin >> target;
		if (target == "0")
			break;
		for (int i = target.size()-1; i > -1; i--)
			reversed_target += target[i];
		if (target == reversed_target)
			cout << "yes\n";
		else
			cout << "no\n";
	}
}