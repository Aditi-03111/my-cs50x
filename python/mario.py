
while True:
    n=(input("Height: "))
    if n.isdigit():
        if (int(n)<=0 or int(n)>8):
            continue
        for i in range(1,int(n)+1):
            print(' '*(int(n)-(i))+'#'*(i))
        break



