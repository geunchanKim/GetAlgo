import sys
input = sys.stdin.readline

def solve():
    h, m = map(int, input().split())
    time = int(input())

    total = h * 60 + m + time
    print(total // 60 % 24, total % 60)

solve()