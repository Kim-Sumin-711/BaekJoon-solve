import sys
print = sys.stdout.write
input = sys.stdin.readline

def transform_Base_N(target,Base_N):
    alphabet = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz."
    rank = 0
    result = ""
    while True:
        if(Base_N ** rank > target):
            rank-=1
            break
        rank += 1

    for i in range(rank,0,-1):
        tmp = target//(Base_N**i)
        result += str(alphabet[tmp-1])
        target -= Base_N**i * tmp

    result += str(alphabet[target-1])

    return result
        



test_case = int(input())

for _ in range(test_case):
    target = int(input())
    ans = 0
    for n in range(2,65):
        if(transform_Base_N(target,n) == transform_Base_N(target,n)[::-1]):
            ans = 1
            break
    print(f"{ans}\n")