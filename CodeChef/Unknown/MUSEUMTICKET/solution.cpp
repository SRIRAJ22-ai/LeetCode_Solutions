
t = int(input())

for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))

    ans = 0
    mn = a[0]

    for i in range(n):
        mn = min(mn, a[i])
        ans += mn

    print(ans)
