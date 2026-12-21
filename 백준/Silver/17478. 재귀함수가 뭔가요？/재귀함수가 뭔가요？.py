import sys
print = sys.stdout.write

def recursion_func1(recursion_cnt,operation_cnt=0):
    if(recursion_cnt > 0 ):
        string = ("____"*operation_cnt + "\"재귀함수가 뭔가요?\"\n")
        string += ("____"*operation_cnt + "\"잘 들어보게. 옛날옛날 한 산 꼭대기에 이세상 모든 지식을 통달한 선인이 있었어.\n")
        string += ("____"*operation_cnt + "마을 사람들은 모두 그 선인에게 수많은 질문을 했고, 모두 지혜롭게 대답해 주었지.\n")
        string += ("____"*operation_cnt + "그의 답은 대부분 옳았다고 하네. 그런데 어느 날, 그 선인에게 한 선비가 찾아와서 물었어.\"\n")
        return  string + recursion_func1(recursion_cnt-1,operation_cnt+1)
    elif(recursion_cnt==0):
        return ""
    
def recursion_func2(recursion_cnt):
    if(recursion_cnt >= 0):
        string = "____"*recursion_cnt + "라고 답변하였지." + "\n"
        return string + recursion_func2(recursion_cnt-1)
    elif(recursion_cnt == -1):
        return ""

recursion = int(input())
print("어느 한 컴퓨터공학과 학생이 유명한 교수님을 찾아가 물었다." + "\n")
print(recursion_func1(recursion))
print("____"*recursion + "\"재귀함수가 뭔가요?\"\n")
print("____"*(recursion) +"\"재귀함수는 자기 자신을 호출하는 함수라네\"\n")
print(recursion_func2(recursion))