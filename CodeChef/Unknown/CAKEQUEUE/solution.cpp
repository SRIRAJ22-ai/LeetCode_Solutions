
t = int(input())

for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))

    ans = sorted(range(1, n + 1), key=lambda i: (a[i - 1], i))

    print(*ans)
