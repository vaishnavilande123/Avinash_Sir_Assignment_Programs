
def pascal_triangle(n):

    arr = [[0 for j in range(n)] for i in range(n)]

    for i in range(n):

        for j in range(n - 1 - i):
            print(" ", end="")

        for j in range(i + 1):

            if j == 0 or j == i:
                arr[i][j] = 1

            else:
                arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j]

            print(arr[i][j], end=" ")

        print()


n = 5

pascal_triangle(n)
