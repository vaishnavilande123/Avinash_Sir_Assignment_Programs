
import math

def find_primes(n):

    for i in range(2, n + 1):

        flag = True
        limit = math.isqrt(i)

        for j in range(2, limit + 1):

            if i % j == 0:
                flag = False
                break

        if flag:
            print(i, end=" ")


# Main program
n = int(input("Enter a number: "))

find_primes(n)
