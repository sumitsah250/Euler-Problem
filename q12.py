import math

n= math.factorial(100)
digit_sum=sum(int(d) for d in str(n))
s= str(n)
sum_d=0
for i in range(0,len(s)):
    sum_d=sum_d+int(s[i])
print(sum_d)
    
print(digit_sum)