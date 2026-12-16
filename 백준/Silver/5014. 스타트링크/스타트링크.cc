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
    

std::vector<int> building;

bool compare(int a, int b) {
    return building[a] > building[b];
}

void sol(void) {
    int max_floor, start_floor, goal_floor, u, d; std::cin >> max_floor >> start_floor >> goal_floor >> u >> d;
    for (int i = 0; i < max_floor + 1; i++) building.push_back(INT32_MAX);
    building[start_floor] = 0;
    std::priority_queue<int, std::vector<int>, decltype(&compare) > qu(compare);
    qu.push(start_floor);
    while (qu.empty() == false) {
        int now = qu.top();
        qu.pop();
        if (now + u <max_floor + 1 && building[now + u] >building[now] + 1) {
            building[now + u] = building[now] + 1;
            qu.push(now + u);
        }
        if (now - d > 0 && building[now - d] > building[now] + 1) {
            building[now - d] = building[now] + 1;
            qu.push(now - d);
        }
    }
    if (building[goal_floor] == INT32_MAX) std::cout << "use the stairs";
    else std::cout << building[goal_floor];
}


int main(void) {
    std::ios::sync_with_stdio(0); std::cin.tie(0);
    sol();
    return 0;
}