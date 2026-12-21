want_minutes_of_exercise, min_heart, max_heart, heart_increase, heart_decrease = tuple(map(int,input().split()))
total_exercise_time, now_heart = 0,min_heart
if(min_heart + heart_increase > max_heart):
    print(-1)
else:
    while(want_minutes_of_exercise>0):
        if(now_heart + heart_increase <= max_heart):
            want_minutes_of_exercise -= 1
            now_heart += heart_increase
            total_exercise_time += 1
        else:
            now_heart -= heart_decrease
            total_exercise_time += 1
            if(now_heart < min_heart):
                now_heart = min_heart
    print(total_exercise_time)