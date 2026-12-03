#include <stdio.h>
int main(){
    int n;
    printf("Enter your Size : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter your number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int k=0;
    int arr1[5];
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=i+1;j<n;j++){
        if(arr[i]==arr[j]){
            count++;
        }
        }
        if(count==0){
        arr1[k]=arr[i];
        k++;
        }
    }
    printf("your number is : ");
    for(int i=0;i<k;i++){
        printf("%d",arr1[i]);
    }
}