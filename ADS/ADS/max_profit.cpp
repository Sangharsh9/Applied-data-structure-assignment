#include<iostream>
using namespace std;
#define size 10
int main()
{
    int n;
    cout<<"Entr the total number of days : ";
    cin>>n;
    int a[size];
    cout<<"Enter prices for buying/selling : ";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int maxele=0;
    int profit=0;
    for(int i=n-1;i>=0;i--){
        if(maxele<a[i]){
            maxele=a[i];
        }
        else{
            profit+=(maxele-a[i]);
        }
    }
    cout<<"MAXIMUM PROFIT : "<<profit<<endl;
    return 0;
 
}