#include <stdio.h>
int main()
{
    int arr[]={2,7,4,8,0,3,1,6};
    int len=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<len;i++)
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