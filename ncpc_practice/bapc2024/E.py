def q(x):
    print(f"? {x}")
    return int(input())

n=int(input())
a,b=1,n
va,vb=-1e10,1e10
v=q(1)+q(n)

while b-a>1:
    m=(a+b)//2
    qm = q(m)
    if 2*qm<v:a,va=m,qm
    else: b,vb=m,qm
print("!",1,a if va+vb>v else b,n)