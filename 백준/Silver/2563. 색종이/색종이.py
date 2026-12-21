def fill_1_in_dohwaji(dohwaji, garo_start, sero_start):
    for garo in range(garo_start,garo_start+10):
        for sero in range(sero_start, sero_start+10):
            dohwaji[garo][sero] = 1

def count_1_in_dohwaji(dohwaji):
    one_cnt = 0
    for row in range(100):
        for col in range(100):
            if dohwaji[row][col] == 1:
                one_cnt+=1
    return one_cnt


dohwaji = [[0 for _ in range(100)] for _ in range(100)]
kuro_paper_cnt = int(input())

for _ in range(kuro_paper_cnt):
    d_left, d_under = map(int, input().split())
    garo_start = d_left-1
    sero_start = 100-d_under-11
    fill_1_in_dohwaji(dohwaji, garo_start, sero_start)
print(count_1_in_dohwaji(dohwaji))