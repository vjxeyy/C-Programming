#include<stdio.h>
void main(){
    int size;
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        for(int k=0;k<size;k++){
            printf("%d ",arr[k]);
        }
        printf("\n");
    }
    printf("sorted array: \n");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
}