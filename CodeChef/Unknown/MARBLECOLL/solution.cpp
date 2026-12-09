
t = int(input())

for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))

    mn = min(a)

    ans = 0
    for x in a:
        ans += min(x, 2 * mn)

    print(ans)
