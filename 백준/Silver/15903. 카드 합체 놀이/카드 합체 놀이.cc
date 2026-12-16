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
#include<unordered_set>
#include<set>
#include<stack>

void sol(void) {
	std::priority_queue<long long, std::vector<long long>, std::greater<long long>> qu;
	int card_cnt, fusion_haaaaaa_cnt; std::cin >> card_cnt >> fusion_haaaaaa_cnt;
	while (card_cnt--) {
		int card; std::cin >> card;
		qu.push(card);
	}
	while (fusion_haaaaaa_cnt--) {
		long long SonGoKu = qu.top();
		qu.pop();
		long long Vegeta = qu.top();
		qu.pop();
		//FU------SION! HAAAAAAAAAAAAAAAAA!
		long long GOGETA = SonGoKu + Vegeta;
		qu.push(GOGETA); qu.push(GOGETA);
	}
	long long ans = 0;
	while (qu.empty() == false) {
		ans += qu.top();
		qu.pop();
	}
	std::cout << ans;
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}