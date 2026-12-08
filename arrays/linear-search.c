#include <stdio.h>
int main()
{
    int arr[]={6,2,8,1,9,2,8,4,0,100,200,-1,-2,-3};
    int len=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len-1;i++)
    {
        for(int j=i+1;j<len;j++ )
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