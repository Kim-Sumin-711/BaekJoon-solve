member = int(input())
time_list = list(map(int,input().split()))
time_list.sort()
time_accum = 0
accumlated_time_list = []
for time in time_list:
    time_accum+=time
    accumlated_time_list.append(time_accum)
print(sum(accumlated_time_list))