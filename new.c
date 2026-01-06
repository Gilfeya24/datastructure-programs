#include <stdio.h>

int arr[1000];
int size = 0;
int i,j;

void displayArray() {
    printf("Array: ");
    for(i=0;i<size;i++) {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void linearSearch() {
    int key;
    printf("Enter the element to search: ");
    scanf("%d",&key);
    for(i=0;i<size;i++) {
        if (arr[i]==key) {
            printf("Element found at position %d\n", i );
            return;
        }
    }
    printf("Element not found\n");
}

void bubbleSort() {
    for(i=0;i<size-1;i++) {
        for(j=0;j<size-i-1;j++) {
            if (arr[j]>arr[j+1]) {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Array sorted successfully\n");
}

void insertElement() {
    int pos,value;
    printf("Enter the position: ");
    scanf("%d",&pos);
    printf("Enter the value: ");
    scanf("%d",&value);
    if(pos<1||pos>size+1) {
        printf("Invalid position\n");
        return;
    }
    if(size==1000) { // array full
        printf("Array is full. Cannot insert element.\n");
        return;
    }
    for(i=size;i>=pos-1;i--) {
        arr[i]=arr[i-1];
    }
    arr[pos-1] = value;
    size++;
    printf("Element inserted successfully\n");
}

void deleteElement() {
    int pos;
    printf("Enter the position: ");
    scanf("%d",&pos);
    if(pos<1||pos>size) {
        printf("Invalid position\n");
        return;
    }
    for(i=pos-1;i<size-1;i++) {
        arr[i] = arr[i+1];
    }
    size--;
    printf("Element deleted successfully\n");
}

int main() {
    int choice;
    while(1) {
        printf("Menu:\n");
        printf("1. Create Array\n");
        printf("2. Linear Search\n");
        printf("3. Bubble Sort\n");
        printf("4. Insert Element\n");
        printf("5. Delete Element\n");
        printf("6. Display Array\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the initial size of the array: ");
                scanf("%d",&size);
                printf("Enter the elements: ");
                for (i=0;i<size;i++) {
                    scanf("%d",&arr[i]);
                }
                break;
            case 2:
                linearSearch();
                break;
            case 3:
                bubbleSort();
                break;
            case 4:
                insertElement();
                break;
            case 5:
                deleteElement();
                break;
            case 6:
                displayArray();
                break;
            case 7:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

