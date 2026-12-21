goal = int(input())
total_len = 64
wood_list = [64]

while(total_len > goal):
    for wood in wood_list:
        if(min(wood_list) == wood):
            wood_list.remove(wood)
            wood_list.append(wood/2)
            wood_list.append(wood/2)
            break
    total_len = sum(wood_list)
    if(total_len-wood/2 >= goal):
        total_len -= wood/2
        wood_list.remove(wood/2)
else:
    print(len(wood_list))