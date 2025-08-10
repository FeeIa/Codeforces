import random as rd

t = rd.randint(1, 1)
n = rd.randint(1, 10)

nums = [0 for i in range(n)]

iter = rd.randint(1, 100)
for i in range(iter):
    oper = rd.randint(1, 2)

    if (oper == 1):
        for i in range(n):
            nums[i] += i + 1
    elif (oper == 2):
        for i in range(n):
            nums[i] += n - i

for i in range(n):
    print(nums[i], end=" ")