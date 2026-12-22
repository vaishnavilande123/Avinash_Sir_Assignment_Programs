
def reverse(arr, start, end):

    while start < end:

        temp = arr[start]
        arr[start] = arr[end]
        arr[end] = temp

        start += 1
        end -= 1


def rotate_array(arr, k):

    # Normalize position
    k = k % len(arr)
    length = len(arr)

    # Right rotate
    reverse(arr, 0, length - 1)
    reverse(arr, 0, k - 1)
    reverse(arr, k, length - 1)

    return arr


def max_subarray_sum(arr):

    maxSum = float('-inf')
    currSum = 0

    # Kadane's algorithm
    for i in range(len(arr)):

        currSum = max(currSum + arr[i], arr[i])
        maxSum = max(maxSum, currSum)

    return maxSum


arr = [-2, -3, 4, -1, -2, 1, 5, -3]

k = 3

# Rotate array
rotate_array(arr, k)

print("Rotated Array:", arr)

# Find maximum sum subarray
maxSum = max_subarray_sum(arr)

print("Max Sum =", maxSum)
