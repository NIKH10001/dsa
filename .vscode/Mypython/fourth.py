#doctionary-in dictionary tuple cannot chnage
# infor ={
#     "name": "apna collge",
#     "subject":["python","java"],
#     "topic":("dictionary","set"),
#     "age":35,
#     "is adult":True,
#     "marks":97.09,
# }
# print(infor)
# print(type(infor))

# infor={
#     "name":"nikhil",
#     "subject":["pyhton","java"],
#     "age": 56,
# }
# print(infor)
# print(infor["subject"])
#adding new nmame
# infor["name"]="bhagat"
# infor["surname"]="yadav"
# print(infor)
#conerting string to int
# infor["age"]=int(infor["age"])
# print(type(infor["age"]))

#In dictionary tuple does not change
#converting these string into integers
# can alos check type--after conversion it willbecome type
# info = {
#     "name": "Apna College",
#     "subject": ["python", "java"],
#     "topic": ("dictionary", "set"),
#     "age": "35",       # string that looks like a number
#     "is adult": True,
#     "marks": "97"      # string that looks like a number
# }

# # converting specific keys manually
# info["age"] = int(info["age"])
# info["marks"] = int(info["marks"])
# print("After converting string to int:")
# print(info)
# print(type(info["age"]))
# print(type(info["marks"]))



# infor ={
#     "name": "apna collge",
#     "subject":["python","java"],
#     "topic":("dictionary","set"),
#     "age":35,
#     "is adult":True,
#     "marks":97.09,
# }
# print(infor["name"])
# print(infor["subject"])
# print(type(infor))



#change the value in dictionart
#add value name in dic
# infor ={
#     "name": "apna collge",
# }
# infor["name"]="randi"  #chnging th evalue name
# infor["name"]="45"
# infor["surname"]="sundari" #add key values
# print(infor)


# null dictuion--
# infor ={}
# infor["name"]="apna land" #we ccan add pair also
# print(infor)

 

#NESTED DICTIONARAY
# student1 = {
#     "name": "rahul kumar",
#     "subjects": {
#         "phy": 90,
#         "chem": 91,
#         "bio": 87
#     }
# } 
# # print(student1)
# print(student1["subjects"])
# print(student1["subjects"]["chem"])



#Dictionaray MEthod
# student1 = {
#     "name": "rahul kumar",
#     "subjects": {
#         "phy": 90,
#         "chem": 91,
#         "bio": 87
#     }
# }
# print all keys only not pair
# print(student1.keys())
#convert these into list--myDIC.keys
# print(len(list(student1.keys())))

#convert these into myDIc.values()
# print(student1.values())
# print(list(student1.values())) #we can add

#return the pairs as tuples--myDic.items
# print(student1.items())
# print(type(student1.items()))
# print(type(list(student1.items()))) #we can convert these inot list

#return the values by two methos --first- myDIc.get and seocond old methods-print(student["name"])
# print(student1.get("name"))
# print(student1["name"])


#insert the specified items to the dictionary-we can update the dictionary
# student1.update({"city":"delhia1"})
# print(student1)

#2nd method
# new_dict= {"city":"liza"}
# student1.update(new_dict)
