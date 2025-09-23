sm = 0

s = set()

for i in range(5):
    s.add(tuple(map(int,input().split())))

it = 0

change = True

while change:

    change = False

    while len(s)>1 and sorted(list(s))[0][0] != sorted(list(s))[1][0]:
        diff=sorted(list(s))[1][0]-sorted(list(s))[0][0]
        a,b=sorted(list(s))[0]
        s.remove((a,b))
        s.add((a+diff,b))
        sm+=diff
        change = True

    while len(s)>1 and sorted(list(s))[-1][0] != sorted(list(s))[-2][0]:
        diff=sorted(list(s))[-1][0]-sorted(list(s))[-2][0]
        a,b=sorted(list(s))[-1]
        s.remove((a,b))
        s.add((a-diff,b))
        sm+=diff
        change = True

    while len(s)>1 and sorted(list(s),key=lambda x:x[1])[0][1] != sorted(list(s),key=lambda x:x[1])[1][1]:
        diff=sorted(list(s),key=lambda x:x[1])[1][1]-sorted(list(s),key=lambda x:x[1])[0][1]
        a,b=sorted(list(s),key=lambda x:x[1])[0]
        s.remove((a,b))
        s.add((a,b+diff))
        sm+=diff
        change = True

    while len(s)>1 and sorted(list(s),key=lambda x:x[1])[-1][1] != sorted(list(s),key=lambda x:x[1])[-2][1]:
        diff=sorted(list(s),key=lambda x:x[1])[-1][1]-sorted(list(s),key=lambda x:x[1])[-2][1]
        a,b=sorted(list(s),key=lambda x:x[1])[-1]
        s.remove((a,b))
        s.add((a,b-diff))
        sm+=diff
        change=True

if len(s)>1:
    x1 = min(i for i,j in s)
    y1 = min(j for i,j in s)
    x2 = max(i for i,j in s)
    y2 = max(j for i,j in s)

    l1 = x2-x1
    l2 = y2-y1

    sm+=2*(l1+l2)

    for i,j in s:
        if i not in [x1,x2] and j not in [y1,y2]:
            sm+=min(l1,l2)


print(sm)