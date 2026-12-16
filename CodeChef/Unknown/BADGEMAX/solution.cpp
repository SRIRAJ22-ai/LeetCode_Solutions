
T = int(input())

for _ in range(T):
    N = int(input())
    A = list(map(int, input().split()))

    freq = {}

    for x in A:
        freq[x] = freq.get(x, 0) + 1

    ans = 0
    for x in freq.values():
        if x >= 2:
            ans += x

    if ans == N:
        print(N)
    else:
        print(min(N, ans + 2))

