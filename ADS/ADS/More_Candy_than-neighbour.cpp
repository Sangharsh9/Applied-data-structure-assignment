#include<iostream>
using namespace std;

int cal_candy(int a[],int n)
{
    int candy=0;
    for(int i=0;i<n;i++)
    {
        if(a[i+1]>a[i]){
            candy+=2
        }
        else{
            candy+=1;
        }
    }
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

    return 0;
}