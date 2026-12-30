T = int(input())

for _ in range(T):
    N, M, K = map(int, input().split())

    passed = 0
    bonus = [0] * M

    for _ in range(N):
        S = input()
        score = S.count('1')

        if score >= K:
            passed += 1

        elif score == K - 1:
            for j in range(M):
                if S[j] == '0':
                    bonus[j] += 1

    print(passed + max(bonus))