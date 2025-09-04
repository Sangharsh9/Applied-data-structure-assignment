#include <iostream>
using namespace std;

int Candy(int arr[], int n)
{
    if (n == 0)
        return 0; 

    int l[10];
    int r[10];

    
    for (int i = 0; i < n; i++)
    {
        l[i] = 1;
        r[i] = 1;
    }

    
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > arr[i - 1])
            l[i] = l[i - 1] + 1;
    }

    for (int i = n - 2; i >= 0; i--)
    {
        if (arr[i] > arr[i + 1])
            r[i] = r[i + 1] + 1;
    }

    
    int total = 0;
    for (int i = 0; i < n; i++)
    {
        total += max(l[i], r[i]);
    }

    return total;
}

int main()
{
    int n;
    cout<<"Enter the total number of kids: ";
    cin>>n;
    int kid_score[10];
    cout<<"Enter scores: ";
    for(int i=0;i<n;i++)
    {
        cin>>kid_score[i];
    }

    cout << Candy(kid_score, n);
    return 0;
}