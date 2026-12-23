T = int(input())

for _ in range(T):
    N = int(input())
    S = input()
    score = 0

    for i in range(N):
        if S[i] == '1':
            if i > 0 and S[i - 1] == '1':
                score += 2
            else:
                score += 1

    print(score)