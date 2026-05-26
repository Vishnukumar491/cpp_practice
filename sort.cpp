#include<iostream>
using namespace std;
struct arr
{
    int *a;
    int size;
    int length;
};
bool sort(arr ar)
{
    for(int i=0;i<ar.length-1;i++)
    {
        if(ar.a[i]>ar.a[i+1])
        {
            return false;
            
        }
    }
    return true;
}
void insertsort(arr *ar,int x)
{
    if(ar->size==ar->length)
    {
        return ;
    }
    else
    {
        int i=ar->length-1;
        while(i>=0 && ar->a[i]>x)
        {
                ar->a[i+1]=ar->a[i];
                i--;
        }
        ar->a[i+1]=x;
        ar->length++;
        
    }
}
void rearrange(arr *ar)
{
    int i=0;
    int j=ar->length-1;
    while(i<j)
    {
        while(ar->a[i]<0)
        {
            i++;
        }
        while(ar->a[j]>=0)
        {
            j--;
        }
        if(i<j)
        {
            
            int t=ar->a[i];
            ar->a[i]=ar->a[j];
            ar->a[j]=t;
        }
    }
}
// int k=0;
//         for(int i=ar->length-1;x<ar->a[i];i--)
//         {
//                 ar->a[i+1]=ar->a[i];
//                 k=i;
//         }
//         ar->a[k+1]=x;
//         ar->length++;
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
    ar.size=20;
    ar.length=n;
    ar.a=new int[5];
    for(int i=0;i<n;i++)
    {
        cin>>ar.a[i];
    }
    display(ar);
    cout<<sort(ar)<<endl;
    int x;
    cin>>x;
    insertsort(&ar,x);
    display(ar);
    rearrange(&ar);
    display(ar);
    
    
    
}