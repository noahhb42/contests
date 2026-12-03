n,m,r=map(int,input().split())
start = []
end = []
temp = []
want = -1
total_pending = 0
for i in range(n):
    if i==r-1:want=i
    s = input()
    nr = s.count('P')
    total_pending += nr
    start.append([i,nr])

for _ in range(total_pending):
    _,s = input().split()
    while True:
        if start[-1][1]==0:
            end.append(start.pop(-1))
        else:
            start[-1][1]-=1
            break
    if s.count('w')>0:
        continue
    else:
        nr = s.count('y')-3
        top_team = start.pop(-1)
        for _ in range(nr):
            temp.append(start.pop(-1))
        start.append(top_team)
        for _ in range(nr):
            start.append(temp.pop(-1))

while start:
    end.append(start.pop(-1))

place = 1
for i in range(n-1,-1,-1):
    if end[i][0]==want:
        break
    place+=1

print(place)