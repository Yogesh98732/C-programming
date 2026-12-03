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
    int t;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
        if(arr[i]>arr[j]){
            t=arr[i];
            arr[i]=arr[j];
            arr[j]=t;
        }
      }
    }
     for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}
