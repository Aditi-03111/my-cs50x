while True:
    n=float(input("Change: "))
    if n<=0:
        continue
    k=0
    while n>0.00:
        if n>=0.25:
            k=k+(n//0.25)
            n=n-0.25
        if n>=0.10 and n<0.25:
            k=k+(n//0.10)
            n=n-0.10
        if n>=0.05 and n<0.10:
            k=k+(n//0.05)
            n=n-0.05
        if n>=0.01 and n<0.05:
            k=k+(n//0.01)
            n=n-0.01
    print(k)
    break






