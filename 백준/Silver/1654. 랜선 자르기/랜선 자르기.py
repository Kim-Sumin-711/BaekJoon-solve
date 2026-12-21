import sys
input = sys.stdin.readline

def get_lensun_count(target,lensuns):
    lensun_count = 0
    for lensun in lensuns:
        lensun_count += lensun//target
    return lensun_count

lensun_count, target_lensun_count = map(int,input().split())
lensun_list = []

for _ in range(lensun_count):
    lensun_list.append(int(input()))

start_lensun_len = 1
end_lensun_len = max(lensun_list)

while start_lensun_len <= end_lensun_len:

    mid_lensun_len = (start_lensun_len+end_lensun_len)//2
    now_lensun_count = get_lensun_count(mid_lensun_len,lensun_list)

    if(now_lensun_count >= target_lensun_count):
        result = mid_lensun_len
        start_lensun_len = mid_lensun_len+1
    else:
        end_lensun_len = mid_lensun_len-1

print(result)