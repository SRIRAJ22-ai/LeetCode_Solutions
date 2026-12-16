T = int(input())

for _ in range(T):
    N = int(input())
    A = list(map(int, input().split()))

    visited = set()
    count = 0

    visited.add(A[0])

    for i in range(1, N):
        if A[i] != A[i - 1] and A[i] in visited:
            count += 1

        visited.add(A[i])

    print(count)
