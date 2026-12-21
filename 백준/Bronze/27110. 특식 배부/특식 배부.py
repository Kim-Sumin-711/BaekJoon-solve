def get_satisfied_people_cnt(total_chicken, want_people):
    if(total_chicken >= want_people):
        return want_people
    else:
        return total_chicken

chicken = int(input())
fried, ganjang, yangnyum = map(int, input().split()) 

fried_lover = get_satisfied_people_cnt(chicken, fried)
ganjang_lover = get_satisfied_people_cnt(chicken, ganjang)
yangnyum_lover = get_satisfied_people_cnt(chicken, yangnyum)
    
print(fried_lover + ganjang_lover + yangnyum_lover)