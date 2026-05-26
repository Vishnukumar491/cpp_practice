#include<iostream>
using namespace std;
struct rectangle
{
    int l;
    int b;
};
int main()
{
    rectangle *r;
    (*r).l=5;
    r->b=6;
    cout<<(*r).l<<" "<<r->b<<endl;
    cout<<(r->l)*(r->b);
    
    
}