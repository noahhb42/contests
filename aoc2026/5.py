def move(s, a):
    if len(s) == 1 and s[0]==0:
        if len(a) == 1:
            s[0] = int(a)

        elif "->" in a and a[0]=='0':
            s[0] = int(a[-1])

    else:
        if len(a) == 1:
            s.append(int(a))

        elif a[0]=='*':
            nr = sum(10**(len(s)-i-1)*s[i] for i in range(len(s)))
            nr *= int(a[1])
            s = [int(i) for i in str(nr)]

        elif a[0]=='/':
            nr = sum(10**(len(s)-i-1)*s[i] for i in range(len(s)))
            nr //= int(a[1])
            s = [int(i) for i in str(nr)]

        elif '->' in a:
            s = [int(a[-1]) if i==int(a[0]) else i for i in s]

        elif a=='oct':
            r = []
            nr = sum(10**(len(s)-i-1)*s[i] for i in range(len(s)))
            while nr > 0:
                r.append(nr%8)
                nr //= 8
            s = r[::-1]

        else:
            s.pop(-1)
            if len(s) == 0:
                s = [0]

    return s

buttons = [i[1:-1] for i in input().split()]
n = len(buttons)

q = [0]
vis = [0]*10000
vis[0] = 1
i = 0

while i < len(q):
    s = [int(i) for i in str(q[i])]
    for b in buttons:
        l = move(s.copy(), b)
        nr = sum(10**(len(l)-j-1)*l[j] for j in range(len(l)))
        if nr < 10000 and vis[nr] == 0:
            vis[nr] = 1
            q.append(nr)
    i += 1

print(sum(i for i in range(10000) if vis[i]==1))