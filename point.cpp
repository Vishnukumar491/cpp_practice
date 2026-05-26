#include<iostream>
using namespace std;
int main()
{
    int n=5;
    int *p=&n;
    cout<<*p<<endl;
    int *o;
    o=new int[5];
    cout<<&o[0]<<" "<<&o[1]<<endl;
    int a[5]={1,2,3,4,5};
    int *l;
    l=a;
    for(int i=0;i<5;i++)
    {
        cout<<l[i]<<" ";
    }
    cout<<endl;
}