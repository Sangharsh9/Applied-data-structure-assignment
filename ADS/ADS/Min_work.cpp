#include<iostream>
using namespace std;
int calculate(int arr[],int n,int m){
    int count=0;
    int k=1;
    for(int i=0;i<n;i++)
    {
        if(arr[i]<=(arr[m]*k))
        {
            count+=k;
        }
        else{
            while(arr[i]>(arr[m]*k))
            {
                k++;
            }
            count+=k;
        }
    }
    return count;
}

void Merge(int arr[], int left,int mid, int right){
                         
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[20],R[20];
    L[n1],R[n2];

    
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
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


void MergeSort(int arr[],int l,int r)
{
    if(l>=r)
    return;
    int mid = l + (r - l) / 2;
    MergeSort(arr, l, mid);
    MergeSort(arr, mid + 1, r);
    Merge(arr, l, mid, r);
}
int main()
{
    int n;
    cout<<"Enter the number of tasks: ";
    cin>>n;
    int task[100];
    cout<<"Enter the work needed to be done for each task: ";
    for(int i=0;i<n;i++)
    {
        cin>>task[i];
    }
    int D;
    cout<<"Enter the limit for days: ";
    cin>>D;
    MergeSort(task,0,n-1);
    int low=0,high=n-1;
    int minday=0,cal_day=0,indx=-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        cal_day=calculate(task,n,mid);
        if(cal_day<=D)
        {
            minday=cal_day;
            indx=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    cout<<minday;
    cout<<"\nMin work on each day= "<<task[indx];
    return 0;
}