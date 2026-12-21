import sys
input = sys.stdin.readline
print = sys.stdout.write


member_num = int(input())
member_list = []
rank_dict = {}

for _ in range(member_num):
    weight, height = map(int,input().split())
    member_list.append((weight,height))

rank_list = []

for member1 in member_list:
    rank = 1
    for member2 in member_list:
        if(member1[0] < member2[0] and member1[1] < member2[1]):
            rank+=1
    rank_list.append(rank)

for i in rank_list:
    print(f"{i} ")