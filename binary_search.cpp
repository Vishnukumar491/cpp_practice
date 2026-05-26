#include<iostream>
using namespace std;
struct bit{
    int *a;
    int size;
    int length;
};
int binsearch(int l,int h,int key,bit b)
{
    if(l<=h)
    {
        int mid=((l+h)/2);
        if(key==b.a[mid])
        {
            return mid;
        }
        else if(key<b.a[mid])
        {
            return binsearch(l,mid-1,key,b);
        }
        else if(key>b.a[mid])
        {
            return binsearch(mid+1,h,key,b);
        }
    }
    return -1;
}
int binwhi(int l,int h,int key,bit b)
{
    while(l<=h)
    {
        int mid=(l+h)/2;
        if(b.a[mid]==key)
        {
            return mid;
        }
        else if(b.a[mid]>key)
        {
            h=mid-1;
        }
        else if(b.a[mid]<key)
        {
            l=mid+1;
        }
    }
    return -1;
}
int main()
{
    int n;
    bit b;
    cin>>n;
    b.length=n;
    b.size=10;
    b.a=new int[n];
    for(int i=0;i<n;i++)
    {
        cin>>b.a[i];
    }
    int key;
    cin>>key;
    cout<<binsearch(0,n-1,key,b)<<endl;
    cout<<binwhi(0,n-1,key,b);
}