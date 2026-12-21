import sys
from collections import deque
input = sys.stdin.readline

def next_target(point,map_info,visited):
    up = [point[0]-1,point[1]]
    down = [point[0]+1,point[1]]
    left = [point[0], point[1]-1]
    right =[point[0], point[1]+1]
    res = []

    if(up[0] >= 0 and not visited[up[0]][up[1]]):
        res.append(up)
    if(down[0] < len(map_info) and not visited[down[0]][down[1]]):
        res.append(down)
    if(left[1] >= 0 and not visited[left[0]][left[1]]):
        res.append(left)
    if(right[1]<len(map_info[0]) and not visited[right[0]][right[1]]):
        res.append(right)

    return res


def BFS(start,water_height,map_info,visited):
    visit_deque = deque([start])
    while(len(visit_deque) != 0):
        now = visit_deque.popleft()
        if(map_info[now[0]][now[1]]-water_height > 0 and not visited[now[0]][now[1]]):
            visited[now[0]][now[1]] = True
            target_list = next_target(now,map_info,visited)
            for target in target_list:
                visit_deque.append(target)


N=int(input())
NN_matrix = [0 for _ in range(N)]


for i in range(N):
    NN_matrix[i] = list(map(int,input().split()))

water_height = 0
max_cluster_cnt = 1
now_cluster_cnt = 1

while(now_cluster_cnt!=0):
    visited = [[False for _ in range(N)] for _ in range(N)]
    now_cluster_cnt = 0
    for i in range(N):
        for j in range(N):
            if(not visited[i][j] and NN_matrix[i][j ] - water_height > 0):
                BFS([i,j],water_height, NN_matrix,visited)
                now_cluster_cnt +=1
    if(max_cluster_cnt < now_cluster_cnt):
        max_cluster_cnt = now_cluster_cnt
    water_height += 1

sys.stdout.write(f"{max_cluster_cnt}")