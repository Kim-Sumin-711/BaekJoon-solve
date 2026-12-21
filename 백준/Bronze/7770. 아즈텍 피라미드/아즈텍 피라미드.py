n = int(input())
needed_block, add = 1,4
floor = 0
while(n>=needed_block):
    n -= needed_block
    floor +=1
    needed_block += add
    add += 4

print(floor)
