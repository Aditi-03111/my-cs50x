while True:
    n=float(input("Change: "))
    if n<=0:
        continue
    k=0
    while n>0.00:
        a,b,c,k=0,0,0,0`
        if n>=0.25:
            k=k+(n//0.25)
            n=n-((0.25)*k)
        if n>=0.10 and n<0.25:
            c=c+(n//0.10)
            n=n-(0.10*c)
        if n>=0.05 and n<0.10:
            b=b+(n//0.05)
            n=n-(0.05*b)
        if n>=0.01 and n<0.05:
            a=a+(n//0.01)
            n=n-(0.01*a)
    print(k+a+b+c)
    break






