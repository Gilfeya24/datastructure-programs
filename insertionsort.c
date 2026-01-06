#include <stdio.h>  
  
void insertionSort(int arr[], int n)
{  
    int i, key, j;  
    for (i = 1; i < n; i++) {  
        key = arr[i];  
        j = i - 1;  
  
        while (j >= 0 && arr[j] > key) {  
            arr[j + 1] = arr[j];  
            j = j - 1;  
        }  
        arr[j + 1] = key;  
    }  
}  
  
int main()
{
	int i,s;  
	printf("enter the no.of elements in array; ");
	scanf("%d",&s);
	int arr[s];
	printf("enter the elements: ");
	for(i=0;i<s;i++)
	{
		scanf("%d",&arr[i]);
	 } 
    int n = sizeof(arr) / sizeof(arr[0]);  
    
	 
     printf("Unsorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    insertionSort(arr, n);

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n"); 
    return 0;  
}  

