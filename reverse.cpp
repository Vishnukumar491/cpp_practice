#include<iostream>
using namespace std;
struct arr
{
    int *a;
    int size;
    int length;
};
void reverse(arr *ar)
{
    int i=0,j=0;
    for(i=0,j=(*ar).length-1;i<j;i++,j--)
    {
        int t=ar->a[i];
        ar->a[i]=ar->a[j];
        ar->a[j]=t;
        
    }
}
void display(arr ar)
{
    for(int i=0;i<ar.length;i++)
    {
        cout<<ar.a[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int n;
    cin>>n;
    arr ar;
    ar.size=10;
    ar.length=n;
    ar.a=new int[5];
    for(int i=0;i<n;i++)
    {
        cin>>ar.a[i];
    }
    reverse(&ar);
    display(ar);
    
    
    
}