inf = 1e30

def solve(dup_toks, n):
    nums = list(map(int, dup_toks[0::2]))
    ops  = dup_toks[1::2]
    N2 = 2*n

    mn = [[0]*N2 for _ in range(N2)]
    mx = [[0]*N2 for _ in range(N2)]
    for i in range(N2):
        mn[i][i] = mx[i][i] = nums[i]

    op_choices = []
    for ch in ops[:2*n-1]:
        if ch == '?':
            op_choices.append(('+','-','*'))
        else:
            op_choices.append(tuple([ch]))

    for L in range(2, n+1):
        for i in range(0, N2 - L + 1):
            j = i + L - 1
            curmin, curmax = inf, -inf
            for k in range(i, j):
                lmn, lmx = mn[i][k], mx[i][k]
                rmn, rmx = mn[k+1][j], mx[k+1][j]
                for op in op_choices[k]:
                    if op == '+':
                        cand = (lmn+rmn, lmn+rmx, lmx+rmn, lmx+rmx)
                    elif op == '-':
                        cand = (lmn-rmn, lmn-rmx, lmx-rmn, lmx-rmx)
                    else:
                        cand = (lmn*rmn, lmn*rmx, lmx*rmn, lmx*rmx)
                    mnc,mxc=min(cand),max(cand)
                    if mnc < curmin: curmin = mnc
                    if mxc > curmax: curmax = mxc
            mn[i][j], mx[i][j] = curmin, curmax

    out = []
    for t in range(n):
        out.append(mn[t][t+n-1])
        out.append(mx[t][t+n-1])
    return out

n = int(input())
s = (input() + ' ') * 2
s = s.split()

ans = solve(s, n)

print(*map(abs, ans), sep='')
