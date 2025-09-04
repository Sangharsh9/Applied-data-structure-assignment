//ASSIGNMENT 03
/*
IMPLEMENT A PROBLEM OF SMALLEST NUMBER WITH AT LEAST NO TRAILING ZEROS IN FACTORIAL.
STSTEMENT: Given a number n. The task is to find the smallest number where factorial 
contains atleast n trailing zeros.
*/

#include <iostream>
using namespace std;


int count(int num) {
    int count = 0;
    while (num >= 5) {
        num /= 5;
        count += num;
    }
    return count;
}

int SmallestNum(int n) {
    int low = 0, high = 5 * n, result = -1;

    while (low <= high) {
        int mid = (low + high) / 2;
        int zeroes = count(mid);

        if (zeroes >= n) {
            result = mid;       // can be answer but find if any other smaller number
            high = mid - 1;
        } else {
            low = mid + 1;      // Need more zeroes, go higher
        }
    }
    return result;
}

int main() {
    int n;
    cout << "Enter number of trailing zeroes: ";
    cin >> n;

    int result = SmallestNum(n);
    cout << "Smallest number whose factorial has at least " << n << " trailing zeroes is: " << result << endl;

    return 0;
}
