m= int(input())
n = int(input())

found = False
while (m>0 and n>0):
    if m<= n:
        found = True
        break
        print(m,n,end = " ")