

n = int(input("Height: "))
while (n<0 or n>8) or (n is not int):
    n=int(input("Height: "))
for i in range(1,n+1):
    print(' '*(n-(i))+'#'*(i))



