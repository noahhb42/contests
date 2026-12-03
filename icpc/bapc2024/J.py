n = int(input())

s = []
l = []

for _ in range(n):
    a,b=map(int,input().split())
    s.append(a)
    l.append(b)

print("yes" if s==sorted(s) and l == sorted(l) else "no")