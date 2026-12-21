divisor_num = int(input())
divisor_list = list(map(int,input().split()))
divisor_list.sort()
if(divisor_num ==1):
    result = divisor_list[0] ** 2
else:
    result = divisor_list[0] * divisor_list[-1]
print(result)