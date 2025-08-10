import random as rd

t = 1000
print(t)

ans = []

def solve(arr):
    max_sum = -(1E128)
    for k in (arr):
        sum = 0
        for num in (arr):
            sum += k ^ num
        max_sum = max(max_sum, sum)
    ans.append(max_sum)

for i in range(t):
    n = rd.randint(1, 2000)
    print(n)

    a = []
    for i in range(n):
        num = rd.randint(0,2**30-1)
        a.append(num)
        print(num, end=" ")
    
    print("")

    # Find the answer
    solve(a)

print('\n\n\n\n\n', end="EXPECTED OUTPUT:")
print("")

# Print the answer
for n in ans:
    print(n)