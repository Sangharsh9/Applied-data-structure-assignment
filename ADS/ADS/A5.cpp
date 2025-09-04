#include <iostream>
using namespace std;

class Shop {
public:
    int start, end;
    void assign(int s, int e) {
        start = s;
        end = e;
    }
}sh[100];

// Merge function for merge sort (sort by end time)
void merge(Shop arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    Shop L[n1], R[n2];
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    
    while (i < n1 && j < n2) {
        if (L[i].end <= R[j].end) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
    
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Merge sort function
void mergeSort(Shop arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

// calculate max shops visited
int maxShopsVisited(Shop sh[], int n, int k) {
    int personFree[100] = {0}; // time when each person is free
    int count = 0;

    mergeSort(sh, 0, n - 1); // sort by end time

    for (int i = 0; i < n; ++i) {
        for (int p = 0; p < k; ++p) {
            if (personFree[p] <= sh[i].start) { // if this person is free
                personFree[p] = sh[i].end;      // assign shop
                count++;
                break; // move to next shop
            }
        }
    }
    return count;
}

int main() {
    int n, k;
    cout << "Enter number of shops: ";
    cin >> n;
    cout << "Enter number of people: ";
    cin >> k;

    int S[100], E[100];
    cout << "Enter start times:\n";
    for (int i = 0; i < n; i++) cin >> S[i];
    cout << "Enter end times:\n";
    for (int i = 0; i < n; i++) cin >> E[i];

    for (int i = 0; i < n; i++) {
        sh[i].assign(S[i], E[i]);
    }

    cout << "Maximum shops visited: " << maxShopsVisited(sh, n, k) << endl;
    return 0;
}