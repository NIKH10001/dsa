#SETS--we cannot store list and dcitionay in the set--they are mutable
# collection ={1,2,3,4}
# print(collection)
# print(type(collection))
# #in set values and string both are store together
# collection={1,"nikhil",2,"bhagat"}
# print(collection)
# #set also ignore duplicate values
# collection1={1,2,22,22,22,1,"nikhil","bjhagat"}
# print(collection1)
# print(len(collection1))# total length of item

#to create  an empty set-- wehave to write the word set()
# collection=set()#for empty--for dictionart we use this{}
# print(collection)

# collection= {}
# print(collection)
# print(type(collection))


#set-METHODS--set k element imautable hoti hai and set mutable hai
#set me add kr we cannot add dubpilacte values
# collect1={2,3,4,5,6}
# collect1.add(7)
# # collect1.add((22,33,44)) #passing the tuple
# print(collect1)

#set.remove
# collect1={2,3,4,5,67}
# collect1.remove(5)
# # print(collect1)
# # print(type(collect1))


#set.clear
# collect={2,3,4,5}
# collect.clear()
# print(collect)

#set.pop
# collect={2,3,4,5}
# collect.pop()
# print(collect)


#set.union--#combine both set values & return new
# set1={1,2,3}
# set2={2,3,4 }
# print(set1.union(set2))

#set.intersection--#common elements and valuesand return new
# set1={1,2,3}
# set2={2,3,4 }
# print(set1.intersection(set2))



#practice quetion
# dict={
#     "table":"a peice of furniture,list of facts and figures",
#     "table":["a peice of furniture","list of facts and figures"],#converting into list
#     "cat": "a small animal"
# }
# # print(dict["table"])  #--#it convert inot list
# print(type(dict["table"])) 
# print(type(dict))


#2nd iac be solved by uisng se t
# classroom={"python","java","c++","python","javascript","java","python","java","c++","c",}
# print(len(classroom))

#3rd question--iit is releated to dictionary
# marks={}
# x=int(input("enter phys:"))
# marks.update({"pyh":x})
# x=int(input("enter chems"))
# marks.update({"chem":x})
# x=int(input("enter bio"))
# marks.update({"bio":x})
# print(marks)
# print(type(marks))
# using set
# values={
#     ("float",9.0)
#     ("int",9)
# }

# print(values)


#use dictioary method to update marks
marks={}
x=int(input("enter the marsks:"))
marks.update({"phy":x})
x=int(input("enter the second marks"))
marks.update({"chem":x})
x=int(input("entert he 3rd marks"))
marks.update({ "bio":x})
print(marks)