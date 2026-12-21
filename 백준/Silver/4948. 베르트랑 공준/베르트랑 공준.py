import sys
input = sys.stdin.readline
print = sys.stdout.write

def is_prime_number(target):
    for i in range(2,int(target**0.5)+1):
        if(target%i == 0):
            return False
    return True


def get_prime_number_count(target_number_list):
    prime_cnt = 0
    is_prime_list = [True for _ in range(len(target_number_list))]
    for i in range(len(target_number_list)):
        if(is_prime_list[i]):
            if(not is_prime_number(target_number_list[i])):
                is_prime_list[i] = False
            else:
                prime_cnt+=1
        for j in range(i,len(target_number_list),target_number_list[i]):
            is_prime_list[j] = False
    return prime_cnt 
    


    

test_number = 1

while True:
    test_number = int(input())
    if(test_number==0):
        break
    test_list = list(range(test_number+1,test_number*2+1))
    ans = get_prime_number_count(test_list)
    print(f"{ans}\n")
