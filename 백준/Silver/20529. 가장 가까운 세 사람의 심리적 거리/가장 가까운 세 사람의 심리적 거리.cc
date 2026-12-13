#include<iostream>
#include<map>
#include<string>
#include<vector>
int get_dist(const std::string& a, const std::string& b, const std::string& c) {
	int dist = 0;
	for (int i = 0; i < 4; i++) {
		if (a[i] != b[i])dist++;
	}
	for (int i = 0; i < 4; i++) {
		if (a[i] != c[i])dist++;
	}
	for (int i = 0; i < 4; i++) {
		if (b[i] != c[i])dist++;
	}
	return dist;
}

void sol(void) {
	int n; std::cin >> n;
	std::map<std::string, int> mbtis;
	while (n-->0) {
		std::string str; std::cin >> str;
		mbtis[str]++;
	}
	if (mbtis.size() == 1) {
		std::cout << "0\n";
		return;
	}
	else if (mbtis.size() == 2) {
		std::string a, b;
		bool temp = true;
		int dist = 0;
		for (auto elem : mbtis) {
			if (elem.second > 2) {
				std::cout << "0\n";
				return;
			}
			else if (temp) {
				a = elem.first;
				temp = false;
			}
			else b = elem.first;
		}
		dist = get_dist(a, a,b);
		std::cout << dist << "\n";
	}
	else {
		std::vector<std::pair<std::string, int>> vec;
		for (auto elem : mbtis) {
			if (elem.second > 2) {
				std::cout << "0\n";
				return;
			}
			else {
				vec.push_back(elem);
			}
		}
		int ans = 6767;
		for (int p1 = 0; p1 < vec.size() - 1; p1++) {
			if (vec[p1].second == 1) {
				for (int p2 = p1+1; p2 < vec.size(); p2++) {
					if (vec[p2].second == 1) {
						for (int p3 = p2 + 1; p3 < vec.size(); p3++) {
							if (vec[p3].second == 2) {
								int temp_dist = std::min(get_dist(vec[p1].first, vec[p3].first,vec[p3].first), get_dist(vec[p2].first, vec[p3].first,vec[p3].first));
								if (temp_dist < ans) ans = temp_dist;
							}
							else {
								int temp_dist = get_dist(vec[p1].first, vec[p2].first,vec[p3].first);
								if (temp_dist < ans) ans = temp_dist;
							}
						}
					}
					else {
						int temp_dist = get_dist(vec[p1].first, vec[p2].first, vec[p2].first);
						if (temp_dist < ans) ans = temp_dist;
					}
			
				}
			}
			else {
				for (int p2 = p1 + 1; p2 < vec.size(); p2++) {
					int temp_dist = get_dist(vec[p1].first, vec[p1].first, vec[p2].first);
					if (temp_dist < ans) ans = temp_dist;
				}
			}
		}

		std::cout << ans << "\n";
	}

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int tc; std::cin >> tc; 
	while (tc-- > 0) {
		sol();
	}
	return 0;
}