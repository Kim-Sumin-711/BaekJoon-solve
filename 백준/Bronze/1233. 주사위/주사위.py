[DiceA,DiceB,DiceC] = list(map(int,input().split()))
DiceA = range(1,DiceA+1)
DiceB = range(1,DiceB+1)
DiceC = range(1,DiceC+1)

add_result_dict = {}

for a in DiceA:
    for b in DiceB:
        for c in DiceC:
            if(a+b+c in add_result_dict):
                add_result_dict[a+b+c] += 1
            else:
                add_result_dict[a+b+c] = 1

best_add_result_frequency = max(add_result_dict.values())
most_frequent_add_result_list = []

for add in add_result_dict:
    if(add_result_dict[add] == best_add_result_frequency):
        most_frequent_add_result_list.append(add)

most_frequent_add_result_list.sort()
print(most_frequent_add_result_list[0])