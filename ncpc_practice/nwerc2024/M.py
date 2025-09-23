n = int(input())
s = []
for _ in range(n):
    a,b=map(int,input().split())
    s.append((a,b))

sm = 0
area = 0

for i in range(n):
    area+=s[i][0]*s[(i+1)%n][1]-s[i][0]*s[i-1][1]

sm1 = [0,0]
sm2 = [0,0]

for i in range(n):
    sm2[0]+=s[i][0]
    sm2[1]+=s[i][1]

for j in range(n):
    sm2[0]-=s[j][0]
    sm2[1]-=s[j][1]

    a = j*s[j][0] - sm1[0]
    b = j*s[j][1] - sm1[1]

    c = sm2[0] - (n-j-1)*s[j][0]
    d = sm2[1] - (n-j-1)*s[j][1]

    sm+=a*d-b*c

    sm1[0]+=s[j][0]
    sm1[1]+=s[j][1]

print(abs(sm/area))
