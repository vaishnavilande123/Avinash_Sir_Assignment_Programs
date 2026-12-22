
def diamond_pattern(n):

    # Upper half
    for i in range(n):

        for j in range(n - 1 - i):
            print(" ", end="")

        for j in range(i + 1):
            print("*", end="")

        for j in range(i):
            print("*", end="")

        print()

    # Lower half
    for i in range(n - 1):

        for j in range(i + 1):
            print(" ", end="")

        for j in range(n - 1 - i):
            print("*", end="")

        for j in range(n - 2 - i):
            print("*", end="")

        print()


n = int(input("Enter n: "))

diamond_pattern(n)
