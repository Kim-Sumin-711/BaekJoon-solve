import sys
input = sys.stdin.readline
print = sys.stdout.write

sero,garo,block = map(int,input().split())
ground_list = [0]*sero


for i in range(sero):
    ground_list[i] = list(map(int,input().split()))

min_time = 2147483647
max_height = 0


for target_height in range(257):
    time = 0
    take_block, place_block = 0,0

    for row in ground_list:
        for each_ground in row:
            tmp = target_height-each_ground
            if(tmp > 0):
                place_block += tmp
            else:
                take_block += tmp
        
    
    if(take_block+place_block > block):
        break

    time = place_block - take_block*2
    if(time <= min_time):
        min_time = time
        max_height = target_height

print(f"{min_time} {max_height}")