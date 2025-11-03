n, m = map(int, input().split())
s = list(map(int, input().split()))

coders = [(s[i], i+1) for i in range(n)]
coders.sort(reverse=True) 

p = list(map(int, input().split()))
ans = [[] for _ in range(m)]
cur = [0] * m

for skill, coder in coders:
    best_num, best_den = -1, 1
    contest_nr = 0
    for i in range(m):
        num = p[i] * skill
        den = cur[i] + skill
        if best_num == -1 or num * best_den > best_num * den:
            best_num, best_den = num, den
            contest_nr = i
    ans[contest_nr].append(coder)
    cur[contest_nr] += skill

for group in ans:
    print(len(group), *group)
