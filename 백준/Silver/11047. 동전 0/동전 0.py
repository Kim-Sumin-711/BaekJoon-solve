coin_type, target = map(int,input().split())
coin_list = []
coin_cnt = 0

for _ in range(coin_type):
    coin_list.append(int(input()))

for coin in coin_list[::-1]:
    if(coin <= target):
        tmp = int(target//coin)
        target -= coin*tmp
        coin_cnt += tmp
        
print(coin_cnt)