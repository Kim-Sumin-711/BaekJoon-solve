import sys
n,b = sys.stdin.readline().rstrip("\n").split()
number_dict = {}
temp = 0
alphabet = '0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ'
for i in list(alphabet):
    number_dict[i] = temp
    temp+=1
sum=0
for j in range(len(n)-1,-1,-1):
    sum += number_dict[n[j]]*int(b)**(len(n)-1-j)
print(sum)