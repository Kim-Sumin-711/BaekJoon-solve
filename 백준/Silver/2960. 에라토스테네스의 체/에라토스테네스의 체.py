N,K = map(int,input().split())
Num_list = list(range(2,N+1))
cnt = 0


while(cnt < K):
    P = Num_list[0]
    Num_list.remove(P)
    result = P
    cnt+=1    
    tmp = 2
    while(P*tmp <= N and cnt < K):
        if(P*tmp in Num_list):
            cnt += 1
            result = P*tmp
            Num_list.remove(P*tmp)
            if(cnt == K):
                break
        tmp += 1

print(result)