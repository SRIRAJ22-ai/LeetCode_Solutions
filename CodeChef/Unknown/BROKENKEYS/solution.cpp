T = int(input())

for _ in range(T):
    N = int(input())
    S = input()

    broken = set("abcdefghijklmnopqrstuvwxyz")
    i = 0

    while i < N:
        j = i

        while j < N and S[j] == S[i]:
            j += 1

        if (j - i) % 2 != 0:
            broken.discard(S[i])

        i = j

    print("".join(sorted(broken)))