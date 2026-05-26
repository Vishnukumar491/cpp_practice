#include<iostream>
using namespace std;
struct arr
{
    int a[10];
    int length;
    int size;
};
struct arr* merge(arr *ar,arr *a1)
{
    arr *a3=new struct arr;
    int i=0,j=0,k=0;
    while(i<ar->length&&j<a1->length)
    {
        if(ar->a[i]<a1->a[j])
        {
            a3->a[k++]=ar->a[i++];
            
        }
        else if(ar->a[i]>a1->a[j])
        {
            a3->a[k++]=a1->a[j++];
            
        }
    }
    for(;i<ar->length;i++)
    {
        a3->a[k++]=ar->a[i];
    }
    for(; j < a1->length; j++)
    {
        a3->a[k++]=a1->a[j];
    }   
    a3->length=k;
    return a3;
    
}
void display(arr a3)
{
    for(int i=0;i<a3.length;i++)
    {
        cout<<a3.a[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    arr ar={{1,2,3,4,5},5,10};
    arr a1={{6,7,8,9,10},5,10};
    arr *a3=merge(&ar,&a1);
    display(*a3);
    
}