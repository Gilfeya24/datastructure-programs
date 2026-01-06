#include<stdio.h>
int MAX=10;
int arr[10],i,key,low=0,mid,high=9;
int binarysearch(int arr[],int MAX,int key,int low,int high);
int binarysearch(int arr[],int MAX,int key,int low,int high)
{
if(high>=low)
{
mid=(low+high)/2;

if(arr[mid]==key)
{
    return mid;
}
else if(key&lt;arr[mid])
{
high=mid-1;
return binarysearch(arr,MAX,key,low,high);
}
else if(key&gt;arr[mid])
{
low=mid+1;
return binarysearch(arr,MAX,key,low,high);
}
else
{
return -1;
}

}

}

int main() {
// Write C code here
printf(&quot;Enter the array elements in sorted order&quot;);
for(i=0;i&lt;MAX;i++)
{
scanf(&quot;%d&quot;,&amp;arr[i]);
}
printf(&quot;enter the key&quot;);
scanf(&quot;%d&quot;,&amp;key);
int result=binarysearch(arr,MAX,key,low,high);
if(result==-1)
{
printf(&quot;element not present&quot;);
}
else
{
printf(&quot;%d found at position %d&quot;,arr[mid],mid);
}

return 0;
}
