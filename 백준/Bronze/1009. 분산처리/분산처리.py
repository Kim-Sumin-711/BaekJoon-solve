Case_Num = int(input())
for test in range(Case_Num):
    a,b=tuple(input().split())
    match(int(a)%10):
        case 1:
            print(1)
        case 2:
            rest_dict = {1:2,2:4,3:8,0:6} #나머지 : 계산 후 일의자리
            print(rest_dict[int(b)%4]) 
        case 3:
            rest_dict = {1:3,2:9,3:7,0:1}
            print(rest_dict[int(b)%4])
        case 4:
            rest_dict = {1:4,0:6}
            print(rest_dict[int(b)%2])
        case 5:
            print(5)
        case 6:
            print(6)
        case 7:
            rest_dict = {1:7,2:9,3:3,0:1}
            print(rest_dict[int(b)%4])
        case 8:
            rest_dict = {1:8,2:4,3:2,0:6}
            print(rest_dict[int(b)%4])
        case 9:
            rest_dict = {1:9,0:1}
            print(rest_dict[int(b)%2])
        case 0:
            print(10)