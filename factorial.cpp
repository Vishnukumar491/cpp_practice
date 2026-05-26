#include<iostream>
using namespace std;
int sum0fn(int n)
{
    if(n==0)
    {
        return 1;
    }
    else{
        return sumofn(n-1)*n;
    }
}
int main()
{
    int n;
    cin>>n;
    cout<<sumofn(n);
}