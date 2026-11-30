n = int(input())
sm = 0
s = []
for _ in range(n):
    p,r,d = map(int,input().split())
    sm += p
    s.append((r,d))

s.sort(key = lambda x: x[0]/x[1], reverse = 1)

t = 0

for i,j in s:
    sm+=i*t
    t+=j

print(sm)