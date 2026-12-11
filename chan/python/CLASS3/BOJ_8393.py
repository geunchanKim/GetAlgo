import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    sum = 0
    for i in range(1, n + 1):
        sum += i
    print(sum)

solve()