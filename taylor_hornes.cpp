#include<iostream>
using namespace std;
double pow1(double x,double n)
{
    static int p=0;
    if(n==0)
    {
        return 1;
    }
    else
    {
        p++;
        return 1+x/p*pow1(x,n-1);
    }
}
int main()
{
    double x,n;
    cin>>x>>n;
    cout<<pow1(x,n);
}

//another method
#include<iostream>
using namespace std;
double pow1(double x,double n)
{
    static double s=1;
    if(n==0)
    {
        return s;
    }
    else
    {
        s=1+x/n*s;
        return pow1(x,n-1);
    }
}
int main()
{
    double x,n;
    cin>>x>>n;
    cout<<pow1(x,n);
}