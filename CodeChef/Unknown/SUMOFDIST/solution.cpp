T = int(input())

for _ in range(T):
    A, B, D = map(int, input().split())
    dist = abs(A - B)

    if D < dist:
        print(0)
    elif D == dist:
        print(dist + 1)
    elif (D - dist) % 2 == 0:
        print(2)
    else:
        print(0)