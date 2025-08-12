
while True:
    n=(input("Change: "))
    if n!="":
        if n.isalpha()==False:
            if float(n)<=0.0:
                continue

            r=0
            k=int(float(n)*100)
            while k>0:

                if k>=25:

                    k=k-(25)
                    r=r+1
                if k>=10 and k<25:

                    k=k-(10)
                    r=r+1
                if k>=5 and k<10:

                    k=k-(5)
                    r=r+1
                if k>=1 and k<5:

                    k=k-(1)
                    r=r+1
            print(r)
            break
