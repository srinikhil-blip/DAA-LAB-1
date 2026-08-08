#include<stdio.h>
int linearsearch(int a[],int size,int target){
    for(int i = 0;i<size;i++){
        if(target==a[i])
        return i;
    }
    return -1;
}
int main(){
    int target,size;
    printf("enter the size of elements:");
    scanf("%d",&size);
    int arr[size],result;
    printf("enter the elements of array\n");
    for(int i = 0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter the target:\n");
    scanf("%d",&target);
    result = linearsearch(arr,size,target);
    if(result!=-1)
    printf("element %d found at index %d\n",target,result);
    else{
        printf("element not found\n");
    }
    return 0;

}