#include <stdio.h>
void insertion_sort(int arr[],int n){
    for(int i=0;i<n;i++){
        int key =arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;

        }
        arr[j+1]=key;
    }
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}
void selectionsort(int arr[], int n){
    for(int i=0;i<n-1;i++){
        int min=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }  
          
        }
          int temp=arr[i];
             arr[i]=arr[min];
             arr [min]=temp;
        
    }
    printf("sorted array is");
   for(int i=0;i<n;i++){
        printf("%d",arr[i]);  }  
    
}
void merge(int arr[],int low , int mid,int high){
    int i,j,k,b[100];
    i=low;
    j=mid+1;
    k=low;
    while(i<=mid&&j<=high){
        if(arr[i]<arr[j]){
            b[k]=arr[i];
            i++;
            k++;
        }
        else{
            b[k]=arr[j];
            j++;
            k++;
        }
    }
    while(i<=mid){
        b[k]=arr[i];
        i++;
        k++;
    }
    while( j<=high){
        b[k]=arr[j];
        k++;
        j++;
    }
    for(i=low;i<=high;i++){
        arr[i]=b[i];
    }
   

    
}
 void mergesort(int arr[],int n,int low,int high){
        int mid;
        if(low<high){
            mid=(low+high)/2;
        
        mergesort(arr,n,low,mid);
        mergesort(arr,n,mid+1,high);
        merge(arr,low,mid,high);}
        
   


    }
    void bubblesort(int arr[],int n){
        for(int i=0;i<n;i++){
            for(int j=0;j<n-i-1;j++){
                if(arr[j]>arr[j+1]){
                    int temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
        for(int i=0;i<n;i++){
            printf("%d",arr[i]);
        }
    }
int main(){
    int n;
    printf("enter size");
    scanf("%d",&n);
    int arr[n];
    printf("enter array");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //insertion_sort(arr,n);
    //selectionsort(arr,n);
   // mergesort(arr,n,0,n-1);
   // printf("sorted array =");
   // for(int i=0;i<n;i++){
       // printf("%d",arr[i]);  }  
       bubblesort(arr,n);
}