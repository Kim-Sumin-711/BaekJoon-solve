import sys

number_cnt, calc_cnt = map(int,sys.stdin.readline().split())
accumulative_sum_list = [0] + [0]*number_cnt

tmp_index = 1
accumulative_sum = 0

for num in list(map(int, sys.stdin.readline().split())):
    accumulative_sum_list[tmp_index] += num+accumulative_sum
    accumulative_sum = accumulative_sum_list[tmp_index]
    tmp_index += 1


for _ in range(calc_cnt):
    start_point, end_point = map(int,sys.stdin.readline().split())
    result = accumulative_sum_list[end_point] - accumulative_sum_list[start_point-1]
    sys.stdout.write(f"{result}\n")