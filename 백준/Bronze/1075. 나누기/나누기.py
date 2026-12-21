Number = int(input())
Division_Number = int(input())
Number_upto_ten_degree = Number % 100
Division_rest_Number = Number % Division_Number
if(Number_upto_ten_degree >= Division_rest_Number):
    Number_upto_ten_degree -= Division_rest_Number
    while(Number_upto_ten_degree - Division_Number >= 0):
        Number_upto_ten_degree -= Division_Number

else:
    Number_upto_ten_degree += Division_Number - Division_rest_Number

if(Number_upto_ten_degree >= 10):
    print(Number_upto_ten_degree)
else:
    print("0"+str(Number_upto_ten_degree))