import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    print("long " * (n // 4) + "int")

solve()