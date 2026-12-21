import sys
music_count, music_len, call_period = map(int,sys.stdin.readline().rstrip("\n").split())

call_ok_time = set(range(music_len,music_len+5))
end = music_len+4

for i in range(music_count-1):
    call_ok_time = call_ok_time.union(set(range(end+music_len+1,end+1+music_len+5)))
    end += music_len+5
call_ok_time = call_ok_time|set(range(end,4000))

call_start = 0
call_start_set = set()

while(1):
    call_start += call_period
    call_start_set.add(call_start)
    if(len(call_start_set & call_ok_time) > 0):
        print(call_start)
        break