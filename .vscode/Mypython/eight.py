# class student:
#     name="nikhil"
# s1=student()
# print(s1.name)


# class car:
#     color="blue"
# car1=car()
# print(car1.color)


#consrtictor apne aap call ho jata hai
# class student:
#     name="nikhil"
#     def __init__(self):
#         print(self)
#         # print("my name is nikhil")
# s1=student()




class student:
    def __init__(self,fullname,land):#self made constructor create kiya hai kya and constrcutor k ander hamsea self argument passkiya jata  hai 
        self.name=fullname
        self.bur=land
        # print("my name is nikhil")
s1=student("nikhil",89)
print(s1.name,s1.bur)

s2=student("liza",90)
print(s2.name,s2.bur)
#self parametr kmhelp se ham differenrt varaible and parameter ko storekr skte hai