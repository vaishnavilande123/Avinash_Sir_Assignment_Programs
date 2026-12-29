
function reverse(arr, start, end) {

    while (start < end) {

        let temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

function rotateArray(arr, k) {

    let length = arr.length;

    // Normalize position
    k = k % length;

    // Right rotate 
    reverse(arr, 0, length - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, length - 1);

    return arr;
}

function maxSubarraySum(arr) {

    let maxSum = -Infinity;
    let currSum = 0;

    // Kadane's algorithm
    for (let i = 0; i < arr.length; i++) {

        currSum = Math.max(currSum + arr[i], arr[i]);

        maxSum = Math.max(maxSum, currSum);
    }

    return maxSum;
}


let arr = [-2, -3, 4, -1, -2, 1, 5, -3];

let k = 3;

// Rotate array
rotateArray(arr, k);

console.log("Rotated Array:", arr);

// Find maximum sum subarray
let maxSum = maxSubarraySum(arr);

console.log("Max Sum:", maxSum);
