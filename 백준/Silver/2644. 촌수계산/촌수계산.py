import sys
from collections import deque

def BFS(start,goal,graph,visited):
    chon_list = [0] + [1 for _ in range(len(visited))]
    map_deque = deque([start])
    while len(map_deque) != 0:
        now = map_deque.popleft()
        if(now == goal):
            return chon_list[goal]-1
        
        if(not visited[now]):
            visited[now] = True
            for target in graph[now]:
                if(not visited[target]):
                    chon_list[target] += chon_list[now]
                    map_deque.append(target)
    return -1




human_cnt = int(sys.stdin.readline())
target1, target2 = map(int,sys.stdin.readline().split())
line_cnt = int(sys.stdin.readline())

human_dict = {}
visited_dict = [False] + [False for _ in range(human_cnt)]


for _ in range(line_cnt):
    h1, h2 = map(int,sys.stdin.readline().split())
    if(h1 in human_dict):
        human_dict[h1].append(h2)
    else:
        human_dict[h1] = [h2]
    if(h2 in human_dict):
        human_dict[h2].append(h1)
    else:
        human_dict[h2] = [h1]

sys.stdout.write(f"{BFS(target1,target2,human_dict,visited_dict)}")