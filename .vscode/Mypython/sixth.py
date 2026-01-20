#function
# def sum1(a,b):
#     sum=a+b
#     print(sum)
#     # return sum
# sum1(6,10)
# sum1(10,12)


# def sum2(a,b):
#     return a+b
# sum=sum2(9,9)
# print(sum)


# def sum2(a,b):
#     return a+b
# print(sum2(9,9))

# def print_hello():
#     print("hello")
# print_hello()

# def cal1(a,b,c):
#     sum=a+b+c
#     avg=sum/3
#     print(avg)
#     return avg
# cal1(98,97,95)



# #NEXT STTAEMENT OF ekSAth ek LINE me LAANE K LIYE
# print("apnacollege",end=" ")
# print("nikhilbhagat")--outpit apna colle


#liza
# def cal2(a=9,b=21):
#     print(a*b)
#     return a*b
# cal2()

#defalut values given to always last--a=6
# def cal3(b,a=6):
#     print(a * b)
#     return a*b
# cal3(2)



# #practice question
# #list using function
# cities=["delhi","mumbai","banaras","pune","gururgram","gaandu","land"]
# heroes=["thor","iron","capatain America","batman"]

# def printlist(list):
#     print(len(heroes))
# # printlist(cities)
# printlist(heroes)


#2nd question
cities=["delhi","mumbai","banaras","pune","gururgram"]
def printlist(list):
    for item in list:
        print(item,end=" ")
printlist(cities)
# → Normally, print() moves to a new line.
# → But using end=" " makes all values print on the same line, with a space after each.
#3rd question--factorial of numusing function
#  n=5
# def fact(n):
#     fact1=1
#     for i in range(1,n+1):
#         fact1*=i
#     print(fact1)
# fact(8)


#money convereter

def converter(usd):
    inr_val=usd*83
    print(usd,"usd=",inr_val,"INR")
converter(8)

