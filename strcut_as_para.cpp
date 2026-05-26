#include<iostream>
using namespace std;
struct rectangle 
{
    int l;
    int b;
};
void fun(rectangle r)
{
    cout<<r.l<<" "<<r.b;
}
int main()
{
    rectangle r={2,10};
    fun(r);

}