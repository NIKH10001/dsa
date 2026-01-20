#list--it can always written with commas
# marks=[1,2,3,4,5]
# print(marks)
# print(type(marks))
# print(len(marks))
# print(marks[2])

#list 
# student=["nikhil",5,"bhagat"]
# print(student)

#convert string to  imutable not p[ossible]it willgive error but it is possible in list next ecxample
# str="hello"
# print(str[0])
# str[0]="y"
# print(str[0]) 

#convert string to mutalbe using list
# student=["nikhil",5,"bhagat"]
# print(student)
# student[0]="abhay"
# print(student)


# #list slicing
# student1= ["1","2","3","4"]
# print(student1[1:3])


#list methods--- list specifi use hota

#list.append()--last me value add hota
# student2=[2,4,6,8,0,]
# student2.append(12)
# print(student2)


#list.sort()--asscending order me krta hao
# student2=[3,6,1,9,0]
# print(student2.sort())
# print(student2)


#list.sort(reverse=True)--descending order
# student2=[3,6,1,9,0]
# print(student2.sort(reverse=True))
# print(student2)

# student2=["nikhil","abhaya","himanshu"]
# print(student2.sort(reverse=True))
# print(student2)

# student2=["nikhil","abhaya","himanshu"]
# print(student2.sort())
# print(student2)


#list.reverse()--piche se start ho jaaiga
# studenta=['a','d','f','g']
# studenta.reverse()
# print(studenta)

#list.insert(index,el)
# studenta=[9,6,1,8]
# studenta.insert(1,25)
# studenta.insert(2,76)
# print(studenta)

#lisr.remove(6)--removeof occurence
# student1=[9,6,7,9,3]
# student1.remove(6)
# print(student1)

#list.pop(idx)--remove element at/from index
# list.



#tuple--immutable just like string-naya elemenst add nhi kr skte aur poora element dletet nhi kr skte
# tup = (2,1,3,4)  
# print(type(tup))
# print(tup[0])
# print(tup[1])
# tup[0]=5 --tuple does not support item assigement
# print(tup[0])

#alway create single elemnet with tuple with comma if we dont write 
# tup= (1,)  #if we dont give comma python will understand ineteger value
# print(tup)
# print(type(tup))

#tuple s;icing
# tuo=(4,5,6,7,8,9,0)
# print(tuo[1:5])


#tuple method
#tuple indeing--to find the index in tuple we use--
#.index we can use same meyhod in list also
# tup=(2,1,4,5)
# print(tup.index(4))

#tup.count--total ocuurenec
# tup=(2,1,2,45,2,5)
# print(tup.count(2))



# movie=[]
# a=(input("enter 1st movie:"))
# b=(input("enter the second:"))
# c=(input("enter the 3rd movie"))
# movie.append(a)
# movie.append(b)
# movie.append(c)
# print(movie)

# movie=[]
# movie.append(input("enter the 1sst movie:"))
# movie.append(input("enter the 2nd movie :"))
# movie.append(input("enter the 3rd movie:"))
# print(movie)

# movie=[input("enter the 1st movie"),input("enter the 2nd movie"),input("enter the 3rd movie")]
# print(movie)
#practice questiom
#wap to enetrthe 3 movie name
#1st METHOD

# movies=[]
# mov1=input("enetr the 1st movie name :")
# mov2=input("enter the 2nd seond movie:")
# mov3=input("entert the 3 rd movie")
# movies.append(mov1)
# movies.append(mov2)
# movies.append(mov3)
# print(movies)


#2nd method
# movies = [input("1st movie: "), input("2nd movie: "), input("3rd movie: ")]
# print("yourfavourite movies :",movies)


#3rd method
# movies=[]
# mov=input("enter t1 st movie")
# movies.append(mov)
# mov=input("enter the 2nd movies")
# movies.append(mov)
# mov=input("enter the 2nd movies")
# movies.append(mov)
# print(movies)

# #4th method--classsical approacch
# movies=[]
# movies.append(input("enter the1st movies"))
# movies.append(input("enter the seocnd  movies"))
# movies.append(input("enter the 2nd movies"))
# print(movies)



#WAPTO CHECK IF A LIST CONTAIN PALINDROME OF ELEMENTS
# list1=[1,2,1]
# copy_list=list1.copy()

# copy_list.reverse()
# if(copy_list==list1):
#     print("palindrome")
# else:
#     print("not palindrome")

# list1=[2,3,2]
# list2=list1.copy()
# list2.reverse()
# if(list2==list1):
#     print("palindrome")
# else :
#     print("not palindrome")

#2nd method--
#formulaa--a[::-1]--it is used to reverse thelist
# list1=[1,2,1]
# if(list1==list1[::-1]):
#     print("palindrome")
# else:
#     print("not palindrome")


#. Reverse a list without changing the original list
# Write a Python program to reverse a list without modifying the original list.
# num=[10,20,30,40]
# rev=num[::-1]
# print(num)
# print(rev)
#Check whether a given list is a palindrome using slicing.
# list=[1,2,3,2,1]
# if(list==list[::-1]):
#     print("palind")
# else:
#     print("not palin")


#reverse a string using slicing
# name="python"
# rev=name[::-1]
# print(name)
# print(rev)


# Write a program to show that [::-1] does not modify the original list.
# a=[5,6,7]
# b=a[::-1]
# print(a)
# print(b)


# Print all elements of a list in reverse order using slicing.
# data=[2,3,4,5,6]
# print(data[::-1])

# Reverse elements except the first and last
# a = [1, 2, 3, 4, 5]
# result = [a[0]] + a[1:-1][::-1] + [a[-1]]
# print(result)



# # notes--
# Use [::-1] when original data must remain unchanged
# Very useful in palindrome checking
# Works on lists, strings, tuples