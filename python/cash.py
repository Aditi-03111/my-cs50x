while True:
    n=float(input("Change: "))
    if n<=0:
        continue


    a=n*100
    r=0
    while a>0:

        if n>=25:

            n=n-(25)
            r=r+1
        if n>=10 and n<25:

            n=n-(10)
            r=r+1
        if n>=5 and n<10:

            n=n-(5)
        if n>=1 and n<5:

            n=n-(1)
            r=r+1
    print(r)
    break






