import sys
from collections import deque

def set_target_point(now,map_info,visited):
    up = [now[0]-1,now[1]]
    down = [now[0]+1,now[1]]
    left = [now[0],now[1]-1]
    right = [now[0],now[1]+1]
    target_list = []

    if(up[0]>=0):
        if(map_info[up[0]][up[1]]==1 and not visited[up[0]][up[1]]):
            target_list.append(up)

    if(down[0]<len(map_info)):
        if(map_info[down[0]][down[1]]==1) and not visited[down[0]][down[1]]:
            target_list.append(down)

    if(left[1]>=0):
        if(map_info[left[0]][left[1]]==1 and not visited[left[0]][left[1]]):
            target_list.append(left)

    if(right[1]<len(map_info[0])):
        if(map_info[right[0]][right[1]]==1 and not visited[right[0]][right[1]]):
            target_list.append(right)

    return target_list

        
def BFS(start,map_info):
    visited = [[False for _ in range(col)] for _ in range(row)]
    map_deque = deque()
    map_deque.append(start)

    while len(map_deque) != 0:
        now = map_deque.popleft()
        if(not visited[now[0]][now[1]]):
            visited[now[0]][now[1]] = True
            for point in set_target_point(now,map_info,visited):
                map_deque.append(point)
                map_info[point[0]][point[1]] += map_info[now[0]][now[1]]


    return map_info[-1][-1]

row, col = map(int,sys.stdin.readline().split())
maze_map = [0 for _ in range(row)]

for i in range(row):
    maze_map[i] = list(map(int,sys.stdin.readline().rstrip("\n")))

sys.stdout.write(f"{BFS([0,0],map_info=maze_map)}")