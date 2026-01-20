#recursive function
# def show(n):
#     if(n==0):
#         return
#     print(n)
#     show(n-1)
#     print("nikhil")
# show(6)
# print("nikhil")


# 2nd method
# def show(n):
#     if(n==8):
#         return
#     print(n)
#     show(n+1)
# show(1)

def  fact(n):
    if(n==1 or n==0):
        return 1
    return n*fact(n-1)
print(fact(5 )) 