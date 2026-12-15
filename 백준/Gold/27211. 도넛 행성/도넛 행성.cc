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
void sol(void) {
	int n, m; std::cin >> n >> m;
	std::vector<std::vector<bool>> earth(n, std::vector<bool>(m));
	std::vector<std::vector<bool>> visit(n, std::vector<bool>(m));
	for (int r = 0; r < n; r++) {
		for (int c = 0; c < m; c++) {
			int temp; std::cin >> temp;
			earth[r][c] = temp;	
		}
	}
	std::queue<std::pair<int, int>>qu;
	int ans = 0;
	for (int r = 0; r < n; r++) {
		for (int c = 0; c < m; c++) {
			if (earth[r][c] == false && visit[r][c] == false) {
				ans++;
				qu.push({ r,c });
				visit[r][c] = true;
				while (qu.empty() == false) {
					std::pair<int, int> now = qu.front();
					qu.pop();
					//I'll show you poop!!! hahahahaha
					if (now.first - 1 == -1 && visit[n-1][now.second] == false && earth[n-1][now.second]==false) {
						qu.push({ n - 1,now.second }); visit[n - 1][now.second] = true;
					}
					else if(now.first -1!=-1 && visit[now.first - 1][now.second] == false && earth[now.first - 1][now.second] == false) {
						qu.push({ now.first - 1,now.second }); visit[now.first - 1][now.second] = true;
					}
					if (now.first + 1 == n && visit[0][now.second]==false && earth[0][now.second] == false) {
						qu.push({ 0,now.second }); visit[0][now.second] = true;
					}
					else if(now.first + 1 != n && visit[now.first + 1][now.second] == false && earth[now.first +1][now.second] == false){
						qu.push({ now.first + 1,now.second }); visit[now.first + 1][now.second] = true;
					}
					if (now.second - 1 == -1 && visit[now.first][m - 1]==false && earth[now.first][m-1] == false) {
						qu.push({ now.first ,m - 1 }); visit[now.first][m - 1] = true;
					}
					else if(now.second - 1 != -1 && visit[now.first][now.second - 1]==false && earth[now.first][now.second - 1] == false){
						qu.push({ now.first,now.second - 1 }); visit[now.first][now.second - 1] = true;
					}
					if (now.second + 1 == m && visit[now.first][0]==false && earth[now.first][0] == false) {
						qu.push({ now.first , 0 }); visit[now.first][0] = true;
					}
					else if(now.second + 1 != m && visit[now.first][now.second + 1]==false && earth[now.first][now.second +1] == false){
						qu.push({ now.first,now.second + 1 }); visit[now.first][now.second + 1] = true;
					}
				}
			}
		}
	}
	std::cout << ans;

}


int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0);
	sol();
	return 0;
}