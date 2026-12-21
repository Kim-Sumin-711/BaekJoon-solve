def set_target_spot(graph,spot):
    if(spot[0]==0):
        target2=0
    else:
        target2 = graph[spot[0]-1][spot[1]]

    if(spot[1]==0):
        target4=0
    else:
        target4=graph[spot[0]][spot[1]-1]

    if(spot[0]==len(graph)-1):
        target1=0
    else:
        target1=graph[spot[0]+1][spot[1]]

    if(spot[1]==len(graph[0])-1):
        target3=0
    else:
        target3=graph[spot[0]][spot[1]+1]
    
    return target1, target2, target3, target4


    

def DFS(graph,start_point,visited):
    visited[start_point[0]][start_point[1]] = True
    t1,t2,t3,t4 = set_target_spot(graph=graph, spot=start_point)

    if(t1 == 1 and not visited[start_point[0]+1][start_point[1]]):
        DFS(graph=graph,start_point=[start_point[0]+1,start_point[1]],visited=visited)
    if(t2 == 1 and not visited[start_point[0]-1][start_point[1]]):
        DFS(graph=graph,start_point=[start_point[0]-1,start_point[1]],visited=visited)
    if(t3 == 1 and not visited[start_point[0]][start_point[1]+1]):
        DFS(graph=graph,start_point=[start_point[0],start_point[1]+1], visited=visited)
    if(t4 == 1 and not visited[start_point[0]][start_point[1]-1]):
        DFS(graph=graph,start_point=[start_point[0],start_point[1]-1],visited=visited)




import sys
input = sys.stdin.readline
sys.setrecursionlimit(10**6)

test_case = int(input())
for _ in range(test_case):
    garo, sero, baechu_count = map(int,input().split())

    ground = [[0 for _ in range(garo)] for _ in range(sero)]
    visited_ground = [[False]*garo for _ in range(sero)]
    baechu_spot_list = []
    white_baechu_larva = 0  

    for _ in range(baechu_count):
        tmp_garo, tmp_sero = map(int,input().split())
        ground[tmp_sero][tmp_garo] = 1
        baechu_spot_list.append((tmp_sero,tmp_garo))
    
    for baechu in baechu_spot_list:
        if(not visited_ground[baechu[0]][baechu[1]]):
            DFS(ground,baechu,visited_ground)
            white_baechu_larva+=1
    print(white_baechu_larva)