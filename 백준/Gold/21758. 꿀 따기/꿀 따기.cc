#include<iostream>
#include<map>
#include<string>
#include<vector>
#include<cmath>
void sol(void) {
	int n; std::cin >> n;
	std::vector<long long> honey_vec(n); for (long long & elem : honey_vec)std::cin >>elem;

	//for clac total honey we've gotten
	std::vector<long long> prefix_sum(n), reverse_prefix_sum(n);
	prefix_sum[0] = honey_vec[0];
	reverse_prefix_sum[n - 1] = honey_vec[n - 1];
	for (int i = 1; i < n; i++) {
		prefix_sum[i] = honey_vec[i] + prefix_sum[i - 1];
	}
	for (int i = n - 2; i > -1; i--) {
		reverse_prefix_sum[i] = honey_vec[i] + reverse_prefix_sum[i + 1];
	}


	//case 1 b1 ... b2 ... pot
	int honeypot = n - 1, bee1 = 0;
	long long ans = -1;
	long long base = prefix_sum[honeypot] - prefix_sum[bee1];
	for (int bee2 = 1; bee2 < honeypot; bee2++) {
		long long temp_ans = base;
		temp_ans -= honey_vec[bee2];
		temp_ans += prefix_sum[honeypot] - prefix_sum[bee2];
		if (ans < temp_ans) ans = temp_ans;
	}

	//case 2 pot ... b2 ... b1
	honeypot = 0, bee1 = n-1;
	base = reverse_prefix_sum[honeypot] - reverse_prefix_sum[bee1];
	for (int bee2 = n-2; bee2 > honeypot; bee2--) {
		long long temp_ans = base;
		temp_ans -= honey_vec[bee2];
		temp_ans += reverse_prefix_sum[honeypot] - reverse_prefix_sum[bee2];
		if (ans < temp_ans) ans = temp_ans;
	}

	//case 3 b1 ... pot ... b2
	bee1 = 0; int bee2 = n - 1;
	int maxidx = -1, maxval = -1;
	for (int i = 1; i < n - 1; i++) {
		if (maxval < honey_vec[i]) {
			maxidx = i; maxval = honey_vec[i];
		}
	}
	honeypot = maxidx;
	ans = std::max(ans, prefix_sum[honeypot] - prefix_sum[bee1] + reverse_prefix_sum[honeypot] - reverse_prefix_sum[bee2]);

	std::cout << ans << "\n";

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	sol();
	return 0;
}