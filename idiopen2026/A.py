n = int(input())
s = [*map(int,input().split())]
sm = sum(s)/n
ans = 0
for i in s:
    if i > sm:
        ans+=1
print(ans)