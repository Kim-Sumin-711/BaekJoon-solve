Color_and_Restriction_Dictionary ={
'black' :['0','1'], 'brown':['1','10'], 'red' : ['2','100'],
'orange' : ['3','1000'], 'yellow' : ['4','10000'], 'green' : ['5','100000'],
'blue' : ['6','1000000'], 'violet' : ['7','10000000'], 'grey' : ['8','100000000'],
'white' : ['9','1000000000']
}

First_Color, Second_Color, Third_Color = input(), input(), input()
result = int(Color_and_Restriction_Dictionary[First_Color][0]+Color_and_Restriction_Dictionary[Second_Color][0]) * int(Color_and_Restriction_Dictionary[Third_Color][1])
print(result)