import sys
input = sys.stdin.readline

def solve():
    total = int(input())
    n = int(input())
    sum = 0
    for i in range(0, n):
        price, amount = map(int, input().split())
        sum += price * amount

    if sum == total:
        print("Yes")
    else:
        print("No")
solve()