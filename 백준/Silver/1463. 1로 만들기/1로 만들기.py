target = int(input())
DP = [0]*(10**6+1)
DP[2]=1
for i in range(3,target+1):
    if(i%2==0):
        DP[i] = min(DP[i//2],DP[i-1])+1
    if(i%3==0):
        DP[i] = min(DP[i//3], DP[i-1])+1
    if(i%2==0 and i%3==0):
        DP[i] = min(DP[i//2],DP[i//3],DP[i-1])+1
    if(i%2!=0 and i%3!=0):
        DP[i] = DP[i-1]+1
print(DP[target])