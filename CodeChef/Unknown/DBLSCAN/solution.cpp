T = int(input())

for _ in range(T):
    N, X = map(int, input().split())
    A = list(map(int, input().split()))

    extra = X - sum(A)

    if A.count(extra) == 1:
        print("YES")
    else:
        print("NO")