num_set = set()
test_count = int(input())

for _ in range(test_count):
    num_set.add(int(input()))

sorted_numlist = sorted(list(num_set))

for num in sorted_numlist:
    print(num,end="\n")