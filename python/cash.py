while True:
    n=float(input("Change: "))
    if n<=0:
        continue

    a,b,c,k,r=0,0,0,0,0
    while n>0.00:

        if n>=0.25:
            k=k+(n//0.25)
            n=n-(0.25*k)
            r=r+1
        if n>=0.10 and n<0.25:
            c=c+(n//0.10)
            n=n-(0.10*c)
            r=r+1
        if n>=0.05 and n<0.10:
            b=b+(n//0.05)
            n=n-(0.05*b)
        if n>=0.01 and n<0.05:
            a=a+(n//0.01)
            n=n-(0.01*a)
            r=r+1
    print(r)
    break






