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
#include<deque>
    

bool valid_move(const std::pair<int, int>& origin, const std::pair<int, int>& direction, int size) {
    int x = origin.first, y = origin.second, dx = direction.first, dy = direction.second;
    if (x + dx < 0 || x + dx >= size || y + dy < 0 || y + dy >= size) return false;
    return true;
}

void sol(void) {
    int size; std::cin >> size;
    std::vector<std::vector<int>> vec(size, std::vector<int>(size, INT32_MAX));
    std::pair<int, int> start, goal; std::cin >> start.first >> start.second >> goal.first >> goal.second;
    std::queue<std::pair<int, int>> qu; qu.push(start);
    vec[start.first][start.second] = 0;

    std::vector < std::pair<int, int>> direction_vec = { {-2,1},{2,-1}, { -1,2 }, {1,-2},{1,2},{-1,-2},{2,1},{-2,-1} };
    while (qu.empty() == false) {
        std::pair<int, int> now = qu.front();
        qu.pop();
        for (const std::pair<int, int>& direction : direction_vec) {
            if (valid_move(now, direction, size) == true) {
                int next_x = now.first + direction.first, next_y = now.second + direction.second;
                if (vec[next_x][next_y] > vec[now.first][now.second] + 1) {
                    vec[next_x][next_y] = vec[now.first][now.second] + 1;
                    qu.push({ next_x,next_y });
                    
                }
            }
        }
    }
    std::cout << vec[goal.first][goal.second] << "\n";
}


int main(void) {
    std::ios::sync_with_stdio(0); std::cin.tie(0);
    int tc; std::cin >> tc;
    while(tc--)
        sol();
    return 0;
}