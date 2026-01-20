# count=1
# while(count<=5):
#     print("hello")
#     count +=1

# count=1
# while(count<=5):
#     print("nikjhil")
#     count+=1
# i=1
# while(i<=8):
#     print("nikhil")
#     i+=1

# #
# i=1
# while (i<=5):
#     print(i)
#     i+=1

# n=3
# i=1
# while(i<=10):
#     print(n*i)
#     i+=1 

# #print the number using list of number using loop
# nums=[1,4,9,1,25,36,49,64,81,100]
# index=0
# while index<len(nums):#index<len(nums)-1
#     # print(index) #print index number
#     print(nums[index])   #print vindex list value
#     index+=1


# #print hero name in the form of list given using loop
# nums=["nikhil","abhay","himnshu","liza"]
# i=0
# while(i<len(nums)):
#     print(nums[i])
#     i+=1

# #serach for a number x in this tuple using loop
# nums=(1,2,3,4,5,36)
# x=360
# i=0
# while i<len(nums):
#     if (nums[i]==x):   
#         print("found:",i)
#         break
#     i+=1
# else:
#     print("not found")


# #FOR LOOP
# list1=[2,3,4,5]
# for num in list1:
#     print(num)


# to chracter of sting
# strt="apancollge"
# for char in strt:
#     print(char)


#  
# str1="apanacollge"
# for char in str1:
#     if(char=='o'):
#         print("found o")
#         break
#     print(char)
# else:
#     print("end")


# str1="apanacollge"
# for char in str1:
#     if(char=='o'):
#         print("found o")
#         break
#     print(char)
# print("end")


#for in ttuple
# tup=(1,2,3,4,5) 
# for num in tup:
#     print(num) 
# #for optional used we else
# nik=["nukh","nikjh","mkin"]
# for land in nik:
#     print(land)
# else:
#     print("doland")


# using for loop in the list and tuple
# nums=[1,2,3,4,5,65,54,34]
# for land in nums:
#     print(land)

#using for loop to serach a number why index is used
# nums=[1,2,3,4,5,65,54,34]
# x=5
# index=0
# for land in nums:
#     if land==x:
#         print("found tha number",index)
#         break
#     index+=1
 
# this sia a chat gpt code--this is alternate  version--using---enumerate()
# nums = [1, 2, 3, 4, 5, 65, 54, 34]
# x = 5

# for index, land in enumerate(nums):
#     if land == x:
#         print("Found the number at index", index)


# #RANGE MESEQUENCE SE START HOTA BY DEFAUL 0 SE
# SEQ=range(7)
# # print(SEQ)  #OUTPUT-(0,7)

# print(range(5))

# seq=range(5)
# for i in seq:
#     print(i)

for i in range(6):
    print(i)

# #USNG FOR LOOP
# for i in SEQ:
#     print(i)

# #2nd method--usning for loop
# for i in range(2,11):
#     print(i)

# for i in range(2,11,2): #step-sizee
#     print(i)
# #this si called linear serach

# for i in range(100,0,-1):
#     print(i)

#taking input
# n=int(input("enter the number:"))
# for i in range(1,11):
#     print(n*i)

# #PASS STATEMENT
# for i in range(5):
#     pass
# # print(i)
#     print("nik")


#practice question
#range in sum of number
# n=6
# sum=0
# for i in range(1,n+1):
#     sum+=i
# print(sum)
#solving same questio with while loop
# n=6
# sum=0
# i=1
# while i<=n:
#     sum+=i
#     i+=1
# print(sum)


#factorial of number
# n=7
# fact=1
# i=1
# while i<=n:
#     fact*=i
#     i+=1
# print("total sum=",fact)


#sum of num
n=5
sum=0
for i in range(1,n+1):
    sum+=i
    print("toatal ",i)
# #using range in factoriaal of number using for loop
# n=5
# fact=1
# for i in range(1,n+1):
#     fact*=i
# print("factorial=",fact)
