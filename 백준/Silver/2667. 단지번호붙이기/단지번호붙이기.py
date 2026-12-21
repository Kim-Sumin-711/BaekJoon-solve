import sys
from collections import deque

def take_movement(start,graph,visited):
    up = [start[0]-1,start[1]]
    down = [start[0]+1, start[1]]
    left = [start[0],start[1]-1]
    right = [start[0], start[1]+1]
    res_list = []

    if(up[0] >=0):
        if(graph[up[0]][up[1]] == 1 and not visited[up[0]][up[1]]):
            res_list.append(up)

    if(down[0] < len(graph)):
        if(graph[down[0]][down[1]] == 1 and not visited[down[0]][down[1]]):
            res_list.append(down)
    
    if(left[1] >= 0):
        if(graph[left[0]][left[1]] == 1 and not visited[left[0]][left[1]]):
            res_list.append(left)
    
    if(right[1] < len(graph[0])):
        if(graph[right[0]][right[1]] == 1 and not visited[right[0]][right[1]]):
            res_list.append(right)
    
    return res_list


def BFS(start,graph,visited):
    map_deque = deque([start])
    cluster_size = 0

    while len(map_deque) != 0:
        now = map_deque.popleft()
        if(not visited[now[0]][now[1]]):
            visited[now[0]][now[1]] = True
            cluster_size+=1
            target_list = take_movement(now,graph,visited)
            for target in target_list:
                map_deque.append(target)
    
    return cluster_size
    

size_of_map = int(sys.stdin.readline())

map_info = [0 for _ in range(size_of_map)]
visited = [[False for _ in range(size_of_map)] for _ in range(size_of_map)]

for i in range(size_of_map):
    map_info[i] = list(map(int,sys.stdin.readline().rstrip("\n")))

cluster_cnt = 0
cluster_size_list = []

for row in range(size_of_map):
    for col in range(size_of_map):
        if(not visited[row][col] and map_info[row][col] == 1):
            cluster_size_list.append(BFS([row,col],map_info,visited))
            cluster_cnt+=1

cluster_size_list.sort()

sys.stdout.write(f"{cluster_cnt}\n")
for res in cluster_size_list:
    sys.stdout.write(f"{res}\n")