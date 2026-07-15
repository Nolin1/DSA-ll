#include <iostream>
#include<algorithm>
using namespace std;

int findMax(int arr[], int low, int high){

    if (low == high)
    {
        return arr[low];
    }
    
    int mid = (low + high)/2;

    int left = findMax(arr, low, mid);
    int right = findMax(arr, mid+1,high);

    return max(left,right);

}

int main(){
    
    int arr[] = {3,43,21,3,54,23,5};
    int n = sizeof(arr)/sizeof(arr[0]);


    int max = findMax(arr,0,n-1);

    cout<<max<<endl;

    return 0;
}