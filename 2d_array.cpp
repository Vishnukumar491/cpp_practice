#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n][n]={{1,2,3},{4,5,6},{7,8,9}};
    int *p;
    p=new int[5];
    for(int i=0;i<5;i++)
    {
        p[i]=i+1;
        
    }
    for(int i=0;i<5;i++)
    {
        cout<<p[i]<<" ";
    }
    int *b[3];
    b[0]=new int[3];
    b[1]=new int[3];
    b[2]=new int[3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            b[i][j]=j+1;
        }
    }
    cout<<endl;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    int **c;
    c=new int*[3];
    c[0]=new int[3];
    c[1]=new int[3];
    c[2]=new int[3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            c[i][j]=i;
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
    
    
}