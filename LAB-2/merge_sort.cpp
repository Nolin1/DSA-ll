#include <iostream>
using namespace std;

//merge 2 sorted array into 1 sorted array
void merge(int arr[], int low, int mid, int high){
    int i = low;
    int j = mid + 1;
    int k = 0;  //index for temporary array

    int n1 = mid - low + 1;      //size of first half
    int n2 = high - (mid+1) + 1; //size of second half
    int temp[n1 + n2 ];


    while (i<=mid && j<=high)
    {
        if (arr[i] <= arr[j])
        {
            temp[k] = arr[i];
            i++;
            k++;
        }else{
            temp[k] = arr[j];
            j++;
            k++;
        }
        
    }

    //adding the remaining index

    while (i <=mid)
    {
        temp[k] = arr[i];
        k++;
        i++;
    }
    while (j<=high)
    {
        temp[k] = arr[j];
        k++;
        j++;
    }

    //copying into main array
    k = 0;
    for(int i = low ; i <= high; i++){
        arr[i] = temp[k];
        k++;
    }
    
    
}

void merge_sort(int arr[],  int low , int high){
    //Base case
    if (low >= high)
    {
       return; 
    }
    
    //Devide 
    int mid = (low + high)/2;
    merge_sort(arr, low, mid);
    merge_sort(arr, mid+1, high);

    //merge or combine
    //merge 2 sorted array into 1 sorted array

    merge(arr, low, mid, high);

}



int main(){

    int arr[] = {7,4,6,2,8,1,5,3,0,9};
    int n = sizeof(arr)/sizeof(arr[0]);

    merge_sort(arr, 0 , n-1);

    for(int num : arr){
        cout<<num<<" ";
    }cout<<endl;
    
    return 0;
}