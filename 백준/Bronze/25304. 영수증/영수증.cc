#include<iostream>
using namespace std;
int main() {
	int total_price, my_calc = 0, product_cnt, each_cnt, each_price;
	cin >> total_price >> product_cnt;
	for (int _ = 0; _ < product_cnt; _++) {
		cin >> each_price >> each_cnt;
		my_calc += each_price * each_cnt;
	}
	if (my_calc == total_price)
		cout << "Yes";
	else
		cout << "No";
	return 0;
}