import sys
input = sys.stdin.readline
print = sys.stdout.write

strow_count = int(input())
strow_list = [0]*strow_count

for i in range(strow_count):
    strow_list[i] = int(input())

strow_list.sort(reverse=True)

a,b,c = strow_list[0],strow_list[1], strow_list[2]
i=3
is_triangle = False

while (not is_triangle):

    if(a+b>c):
        if(b+c>a):
            if(c+a>b):
                is_triangle = True
                result = a+b+c

            else:
                try:
                    b = strow_list[i]
                    i+=1
                except IndexError:
                    break
        else:
            try:
                a = strow_list[i]
                i+=1
            except IndexError:
                break
    else:
        try:
            c = strow_list[i]
            i+=1
        except IndexError:
                break

if(is_triangle):
    print(f"{result}")
else:
    print("-1")