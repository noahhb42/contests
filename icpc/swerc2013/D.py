def opp(t):
    ret = ''
    for i in t[::-1]: ret += "LR"[i=='L']
    return ret

s = ['L']
while len(s[-1]) < 100:
    s.append(s[-1] + 'L' + opp(s[-1]))
for _ in range(3):
    s.append(s[-1] + 'L' + opp(s[-1]))
N = len(s)

t = int(input())
for case in range(1, t+1):
    n, st = input().split()
    n = int(n)
    cap = min(n, N)
    ok = any(st in s[i] for i in range(cap))
    print(f"Case {case}: {'Yes' if ok else 'No'}")
