import sys
from collections import deque
input = sys.stdin.readline

def DFS(graph,spot,visited,result=[]):
    visited.append(spot)
    result.append(spot)
    if(not spot in graph):
        return 
    for target_spot in graph[spot]:
        if(not target_spot in visited):
            (DFS(graph=graph,spot=target_spot,visited=visited,result=result))
    return result


def BFS(graph,spot,visited,result=[],Queue=deque()):
    visited.append(spot)
    result.append(spot)
    Queue.append(spot)

    while(len(Queue) != 0):    
        target_spot = Queue.popleft()
        if(not target_spot in graph):
            continue
        for s in graph[target_spot]:
            if(not s in visited):
                visited.append(s)
                Queue.append(s)
                result.append(s)
    return result


N,M,start = map(int,input().split())
graph = {}

for _ in range(M):
    tmp = list(map(int,input().split()))
    if(tmp[0] in graph):
        graph[tmp[0]].append(tmp[1])
    else:
        graph[tmp[0]] = [tmp[1]]
    if(tmp[1] in graph):
        graph[tmp[1]].append(tmp[0])
    else:
        graph[tmp[1]] = [tmp[0]]



for key in graph:
    graph[key].sort()

ans1 = DFS(graph,start,visited=[])
if(ans1 != None):
    for x in ans1:
        sys.stdout.write(f"{x} ")
    sys.stdout.write("\n")

else:
    sys.stdout.write(f"{start}\n")

ans2 = BFS(graph,start,visited=[])

if(ans2 != None):
    for x in ans2:
        sys.stdout.write(f"{x} ")
else:
    sys.stdout.write(f"{start}")