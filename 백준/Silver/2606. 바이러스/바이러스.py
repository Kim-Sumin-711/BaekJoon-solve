import sys
from collections import deque

def BFS(graph,visited,start_spot):
    visited.append(start_spot)
    Queue = deque()
    Queue.append(start_spot)
    result = 0
    while(len(Queue) != 0):
        target_spot = Queue.popleft()

        if(not target_spot in graph):
            continue

        for spot in graph[target_spot]:
            if(not spot in visited):
                visited.append(spot)
                Queue.append(spot)
                result +=1
    return result


com_count = int(sys.stdin.readline())
line_count = int(sys.stdin.readline())

graph = {}

for _ in range(line_count):
    tmp =  list(map(int,sys.stdin.readline().split()))

    if(tmp[0] in graph):
        graph[tmp[0]].append(tmp[1])
    else:
        graph[tmp[0]] = [tmp[1]]

    if(tmp[1] in graph):
        graph[tmp[1]].append(tmp[0])
    else:
        graph[tmp[1]] = [tmp[0]]


print(BFS(graph=graph,visited=[],start_spot=1))