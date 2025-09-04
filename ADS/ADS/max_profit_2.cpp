#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int sum=0,count=0,profit=0,k=1;
    for(int i=0;i<n;i++)
    {
        if((a[i]>a[k])||((i==n-1)&&a[n-2]<a[n-1])){
            profit+=((a[i]*count)-sum);
            sum=0;
            count=0;        }
        else{
            sum+=a[i];
            count+=1;
        }
        k++;
    }
    cout<<profit;
    return 0;

}