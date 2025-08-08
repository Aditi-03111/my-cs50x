n = int(input("Height: "))
for i in range(1,n+1):
    for j in range(i):
        print((' '*(n-i)), '#'*(i))

