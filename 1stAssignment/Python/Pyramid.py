
def pyramid_pattern(n):

    for i in range(n):

        for j in range(n - 1 - i):
            print(" ", end="")

        for j in range(i + 1):
            print("*", end="")

        for j in range(i):
            print("*", end="")

        print()


n = int(input("Enter n: "))

pyramid_pattern(n)
