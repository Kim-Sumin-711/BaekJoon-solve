import sys

input = sys.stdin.readline
write = sys.stdout.write

def creat_array(num_array,need_len,target_len,ans = []) :
    if(need_len==0):
        for result in ans:
            write(f"{result} ")
        write("\n")
    else:
        for num in num_array:
            if(not num in ans):
                ans.append(num)
                creat_array(num_array,need_len-1,target_len,ans)
            else:
                continue
            ans.pop()

N, target_len = map(int,input().split())
Num_array = list(range(1,N+1))
creat_array(Num_array,target_len,target_len)