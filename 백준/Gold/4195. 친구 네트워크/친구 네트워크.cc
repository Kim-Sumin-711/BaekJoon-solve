#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>

std::string find_root_friend(const std::string& you, std::unordered_map<std::string, std::string>& mp) {
	if (mp[you] == you) {
		return you;
	}
	else {
		std::string root_friend = find_root_friend(mp[you], mp);
		mp[you] = root_friend;
		return root_friend;
	}
}

bool connect_friend_net(const std::string& f1, const std::string& f2, std::unordered_map<std::string, std::string>& mp, std::unordered_map<std::string, int>& size_mp) {
	std::string rf1 = find_root_friend(f1, mp), rf2 = find_root_friend(f2, mp);
	if (rf1 == rf2) return false;
	else {
		if (size_mp[rf1] > size_mp[rf2]) {
			size_mp[rf1] += size_mp[rf2];
			size_mp[rf2] = 0;
			mp[rf2] = rf1;
		}
		else {
			size_mp[rf2] += size_mp[rf1];
			size_mp[rf1] = 0;
			mp[rf1] = rf2;
		}
		return true;
	}
}

void sol(void) {
	int n; std::cin >> n;
	std::unordered_map<std::string, std::string> mp;
	std::unordered_map<std::string, int> size_mp;
	while (n--) {
		std::string f1, f2;
		std::cin >> f1 >> f2;
		if (mp.find(f1) == mp.end()) {
			mp[f1] = f1;
			size_mp[f1] = 1;
		}
		if (mp.find(f2) == mp.end()) {
			mp[f2] = f2;
			size_mp[f2] = 1;
		}

		std::string rf1 = find_root_friend(f1, mp), rf2 = find_root_friend(f2, mp);
		
		bool newly_connected = connect_friend_net(f1, f2, mp, size_mp);
		if (newly_connected) {
			if (size_mp[rf1]!=0) std::cout << size_mp[rf1] << "\n";
			else std::cout << size_mp[rf2] << "\n";
		}
		else {
			std::cout << size_mp[rf1] << "\n";
		}
		
	}
}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	int tc; std::cin >> tc;
	while(tc--)
		sol();
	return 0;
}