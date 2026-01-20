
# fland=open(".vscode\Mypython\demo.txt","r")
# data =fland.read()
# print(data)
# fland.close()

# f=open(".vscode\Mypython\demo.txt", "r+")
# data = f.read()
# print(data)
# f.close()

# data=f.read()---#reaparticulat charratcte ko read krna
# f=open(".vscode\Mypython\demo.txt", "r+")
# data = f.read(5)
# print(data)
# f.close()


#data=f.read--#reads onr lin e at atimr
# f=open(".vscode\Mypython\demo.txt", "r+")
# data = f.readline()
# print(data)
# f.close()




f=open(".vscode\Mypython\demo.txt", "r+")
# data = f.read()
# print(data)

# line1=f.readline()
# print(line1)

# line2=f.readline()
# print(line2)
# f.close()




#2nd topic--writing a ffile
#overwrite
# f=open(".vscode\Mypython\demo.txt", "w")
# f.write("I  wnat to learn new thingremove previous thngs")

# #append
# f=open(".vscode\Mypython\demo.txt", "a")
# f.write("I  wnat to add new things")
# f.write("\n this randa")
# f.close()



# f=open("sample.txt","a)
# f.close()


#r+--overwriten suwat se hota  pointer uske  k baad overwritten k saara line read krte hai
# f=open(".vscode\Mypython\demo.txt","r+")
# f.write("radndi")
# print("f.read")
# f.close()


#w+--turnacte mode kuch read hee nhi krega andlekin us text naya chij updatre kr dega poora wala dletet ho jaaaiga
# f=open(".vscode\Mypython\demo.txt","w+")
# print(f.read())
# f.write("abc")
# f.close()


#a+ at the endme pointer ko p[lace krta hai--kuch read hee nhi kr paaiga aur abcword add ho jaaiga
# f=open(".vscode\Mypython\demo.txt","a+")
# print(f.read())
# f.write("abc")
# f.close()


# notes-- read++ read kr skte ahai and overwrite kr skte hai existing dta ko aur essme potinter start me hota hai
#w+==read +overwritterm -trunacte hota
#a+--  read+append hota esme pointer end hota hai -no trunacte--esme file k data dlete nhi hota wahi k wahi rahata hai




#wit synatx
# with open(".vscode\Mypython\demo.txt","r") as f:
#     data = f.read()
#     print(data)


# with open(".vscode\Mypython\demo.txt","w") as f:
#     f.write("new data")

# import os
# os.remove("sample11.txt")



# pratcice question
#add new file --add text also
# with open("practicenik.txt","w") as f:
#     f.write("Hi evereyone I m adding a new file\n")
#     f.write("thiss is first time") 


#2nd question
# with open("practicenik.txt","r") as f:
#     data=f.read()
# new_data=data.replace("java","python")
# print(new_data)
# with open("practice.txt","w") as f:
#     f.write(new_data)


#3rd question-find the word learnung
# with open("practice.txt","r")as f:
#     data=f.read()
#     if(data.find("first")):
#         print("found")

# word="java"
# with open("practice.txt","r") as f:
#     data=f.read()
#     if(data.find(word)!=-1):
#         print("found")
#     else:
#         print("not found")

#same codw ith different method
# word="python"
# with open("practice.txt","r") as f:
#     data=f.read()
#     if word in data:
#         print("found")
#     else:
#         print("not found")



# we can rite in function also
# def checkforword():
#     word="java"
#     with open("practice.txt","r") as f:
#     data=f.read()
#     if(data.find(word)!=-1):
#         print("found")
#     else:
#         print("not found")
# checkforword()


#question 3
# def checkforword():
#     word="java"
#     data=True
#     line=1
#     with open("practice.txt","r") as f:
#         while data:
#             data=f.readline()
#             # if not data:
#             #     break
#             if word in data:
#                 print("found")
#                 return
#             line+=1
#     return -1   
# checkforword()

def checkforword():
    word = "python"
    data = True
    line = 1
    with open("practice.txt", "r") as f:
        while data:
            data = f.readline()
            # if not data:   # end of file
            #     break
            if(word in data):
                print("found at line", line)
                return

            line += 1
    return -1
print(checkforword())
