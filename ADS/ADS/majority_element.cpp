#include <iostream>
using namespace std;

int countInRange(int arr[], int left, int right, int num) {
    int count = 0;
    for (int i = left; i <= right; i++) {
        if (arr[i] == num) count++;
    }
    return count;
}

int majorityElementRec(int arr[], int left, int right) {
    // Base case: only one element
    if (left == right) return arr[left];

    int mid = (left + right) / 2;

    // Recurse on left and right halves
    int leftMajor = majorityElementRec(arr, left, mid);
    int rightMajor = majorityElementRec(arr, mid + 1, right);

    // If both halves agree
    if (leftMajor == rightMajor) return leftMajor;

    // Otherwise, count each in the full range
    int leftCount = countInRange(arr, left, right, leftMajor);
    int rightCount = countInRange(arr, left, right, rightMajor);

    return (leftCount > rightCount) ? leftMajor : rightMajor;
}

int majorityElement(int arr[], int n) {
    return majorityElementRec(arr, 0, n - 1);
}

int main() {
    int nums[] = {2, 2, 1, 1, 1, 2, 2};
    int n = sizeof(nums) / sizeof(nums[0]);

    cout << "Majority Element: " << majorityElement(nums, n) << endl;
    return 0;
}
