n = int(input())

s = []

for _ in range(n):
    i = input()
    ind = -1
    for j in range(len(i)):
        if i[j].isupper():
            ind = j
            break
    s.append((i,i[j:]))

for i,j in sorted(s,key = lambda x: x[1]):
    print(i)
