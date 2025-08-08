

f=False

while f:
    n=int(input("Height: "))
    if (n<0 or n>8) or (n is not int):
        f=False
    else:
        f=True


for i in range(1,n+1):
    print(' '*(n-(i))+'#'*(i))



