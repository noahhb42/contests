N, D = map(int,input().split())
for _ in range(N):
    ts, tr, vs = map(int, input().split())
    a = ts*vs 
    sm = D//(ts*vs)*(ts+tr)
    r = D%(ts*vs)
    if r==0:
        sm -= tr
    sm += r/vs
    print(sm)