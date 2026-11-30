N = int(input())
parents =  []
weights = []
for _ in range(N):
    manager, dist = map(int, input().split())
    parents.append(manager)
    weights.append()