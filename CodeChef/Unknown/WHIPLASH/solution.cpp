
import sys

input = sys.stdin.readline

T = int(input())

for _ in range(T):
    N, S = map(int, input().split())
    D = list(map(int, input().split()))
    A = list(map(int, input().split()))

    fast = 0
    possible = True

    for i in range(N):
        if A[i] > 3 * D[i]:
            possible = False
            break

        required = max(0, (A[i] - D[i] + 1) // 2)
        fast = max(fast, required)

        if fast > D[i]:
            possible = False
            break

    if possible:
        print(S + 4 * fast)
    else:
        print(-1)
