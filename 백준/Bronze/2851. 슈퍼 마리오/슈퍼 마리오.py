def difference(score):
    return abs(score-100)

total_score = 0
need_more_score = True

for _ in range(10):
    mushroom = int(input())
    if(need_more_score and difference(total_score)>=difference(total_score+mushroom)):
        total_score+=mushroom
    else:
        need_more_score = False

print(total_score)