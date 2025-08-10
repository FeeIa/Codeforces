import sys

def solve():
    t = int(sys.stdin.readline())
    for _ in range(t):
        n = int(sys.stdin.readline())
        a = list(map(int, sys.stdin.readline().split()))
        elements = set(a)
        found = False
        for num in a:
            if (num + 1) in elements:
                found = True
                break
        print("Yes" if found else "No")

solve()