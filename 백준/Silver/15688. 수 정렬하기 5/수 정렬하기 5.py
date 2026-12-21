import sys
fastinput=sys.stdin.readline
fastoutput=sys.stdout.write

test_case = int(fastinput())
num_frq_dict = {}
num_set = set()

for _ in range(test_case):
    number = int(fastinput())
    num_set.add(number)
    if(number in num_frq_dict):
        num_frq_dict[number] += 1
    else:
        num_frq_dict[number] = 1

for num in sorted(list(num_set)):
    for _ in range(num_frq_dict[num]):
        fastoutput(str(num) + "\n")