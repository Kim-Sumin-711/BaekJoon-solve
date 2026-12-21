sweet_weight = int(input())
match(sweet_weight%5):
    case 0:
        print(sweet_weight//5)
    case 1:
        #5를 빼고 3을 두번
        print(sweet_weight//5+1)
    case 2:
        #5를 두번빼고 3을 네번
        if(sweet_weight//5 >= 2):
            print(sweet_weight//5+2)
        else:
            print(-1)
    case 3:
        #5 올인 후 3 한번
        print(sweet_weight//5+1)
    case 4:
        #5 한번 빼고 3 세번
        if(sweet_weight//5 >=1):
            print(sweet_weight//5+2)
        else:
            print(-1)