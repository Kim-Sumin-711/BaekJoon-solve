def DFS(graph,start_spot,visited):
    visited[start_spot] = True
    for s in graph[start_spot]:
        if(not visited[s]):
            DFS(graph=graph,start_spot=s,visited=visited)



import sys
input = sys.stdin.readline
sys.setrecursionlimit(10**4)

spot_count, line_count = map(int,input().split())
is_visited_list = [True]+[False]*spot_count
spot_dict = {}
link_count = 0

for _ in range(line_count):
    spot1, spot2 = map(int,input().split())
    if(spot1 in spot_dict):
        spot_dict[spot1].append(spot2)
    else:
        spot_dict[spot1] = [spot2]
    if(spot2 in spot_dict):
        spot_dict[spot2].append(spot1)
    else:
        spot_dict[spot2] = [spot1]


for spot in range(1,spot_count+1):
    if(spot in spot_dict):
        if not is_visited_list[spot]:
            DFS(spot_dict,start_spot=spot,visited=is_visited_list)
            link_count += 1
    else:
        is_visited_list[spot] = True
        link_count+=1

print(link_count)