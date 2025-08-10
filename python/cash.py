while True:
    n=float(input("Change: "))
    if n<=0:
        continue

    r=0
    while n>0.00:

        if n>=0.25:

            n=n-(0.25)
            r=r+1
        if n>=0.10 and n<0.25:

            n=n-(0.10)
            r=r+1
        if n>=0.05 and n<0.10:

            n=n-(0.05)
        if n>=0.01 and n<0.05:

            n=n-(0.01)
            r=r+1
    print(r)
    break






