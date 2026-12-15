// this code say how the sorting an array in N(O^2) 
#include <stdio.h>
int main()
{
    int arr[]={6,2,7,9,2,5,9,0,-1,-2};
    int len=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<len-1;i++)
    {
        for(int j=i+1;j<len;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(int i=0;i<len;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}
