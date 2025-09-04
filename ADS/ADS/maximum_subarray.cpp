#include <iostream>
#include <climits>
using namespace std;

// Function to find the maximum sum of a subarray crossing the middle
int maxCrossingSum(int arr[], int left, int mid, int right) {
    int leftSum = INT_MIN;
    int sum = 0;

    // Traverse left from mid
    for (int i = mid; i >= left; i--) {
        sum += arr[i];
        if (sum > leftSum)
            leftSum = sum;
    }

    sum = 0;
    int rightSum = INT_MIN;

    // Traverse right from mid + 1
    for (int i = mid + 1; i <= right; i++) {
        sum += arr[i];
        if (sum > rightSum)
            rightSum = sum;
    }

    return leftSum + rightSum;
}

// Recursive function to find max subarray sum
int maxSubArraySum(int arr[], int left, int right) {
    if (left == right)  // Base case: only one element
        return arr[left];

    int mid = (left + right) / 2;

    // Recursively get max of three parts
    int leftMax = maxSubArraySum(arr, left, mid);
    int rightMax = maxSubArraySum(arr, mid + 1, right);
    int crossMax = maxCrossingSum(arr, left, mid, right);

    return max(max(leftMax, rightMax), crossMax);
}

// Main function
int main() {
    int arr[] = {-2, 1, -3, 4,1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxSum = maxSubArraySum(arr, 0, n - 1);
    cout << "Maximum subarray sum is: " << maxSum << endl;

    return 0;
}
