import sys
input = sys.stdin.readline
student_num = int(input())
student_list = []
chil_moo_hae = []

for _ in range(student_num):
    student_list.append(float(input()))
for _ in range(7):
    chil_chli_yee = min(student_list)
    student_list.remove(chil_chli_yee)
    chil_moo_hae.append(chil_chli_yee)

for chilchilyee in chil_moo_hae:
    print("{:.3f}".format(chilchilyee))