#include<iostream>
using namespace std;
struct rec
{
    int *a;
    int size;
    int length;
};
void display(rec r)
{
    for(int i=0;i<r.length;i++)
    {
        cout<<r.a[i]<<" ";
    }
    cout<<endl;
}
void append(int x,rec *r)
{
    r->a[r->length]=x;
    r->length++;
}
void insert(rec *r,int index,int x)
{
    if(index>=0&&index<=r->length)
    {
        for(int i=r->length;i>=index;i--)
        {
            r->a[i]=r->a[i-1];
        }
        r->a[index]=x;
        r->length++;
    }
}
void delete1(rec *r,int index)
{
    if(index>=0&&index<r->length)
    {
        for(int i=index;i<r->length;i++)
        {
            r->a[i]=r->a[i+1];
        }
        r->length--;
    }
}
int main()
{
    int n;
    cin>>n;
    rec r;
    cin>>r.size;
    r.a=new int[r.size];
    for(int i=0;i<n;i++)
    {
        cin>>r.a[i];
    }
    r.length=n;
    display(r);
    int x;
    cin>>x;
    append(x,&r);
    display(r);
    cout<<r.length;
    int index;
    cin>>index>>x;
    insert(&r,index,x);
    display(r);
    cin>>index;
    delete1(&r,index);
    display(r);

}