start, end = tuple(map(int,input().split()))
what_num_in_array = 0
index_num = 0
sum = 0
meet_start_point = False
while(1):
    what_num_in_array += 1
    index_num += what_num_in_array
    if(start <= index_num):
        if(end >=index_num):  
            if(meet_start_point):
                sum += what_num_in_array ** 2
            else:
                sum += what_num_in_array * (index_num-start+1)
                meet_start_point = True
        else:
            if(meet_start_point):
                sum += what_num_in_array*(end-index_num+what_num_in_array)
            else:
                sum += what_num_in_array*(end - start + 1)
            break    
    elif(index_num < start):
        continue
print(sum)