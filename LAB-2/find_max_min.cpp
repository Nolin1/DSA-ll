#include <iostream>
#include<algorithm>
using namespace std;

pair <int, int> max_min(int arr[], int low, int high){

    //Base Case
    if (low == high)
    {
        return {arr[low],arr[low]};
    }
    //Finding Mid
    int mid = (low + high)/2;
    //recursion 
    pair<int, int> left = max_min(arr,low,mid);
    pair<int,int> right = max_min(arr,mid + 1, high);
    //storing the
    int l_max = left.first;
    int l_min = left.second;

    int r_max = right.first;
    int r_min = right.second;

    return {max(l_max,r_max),min(l_min,r_min)};

    
}

int main(){

    int arr[] = {3,43,21,3,54,23,5};
    int n = sizeof(arr)/sizeof(arr[0]);

    pair<int,int> res = max_min(arr,0,n-1);
    
    cout<<"Max= " << res.first<<", Min= "<<res.second << endl;

    return 0;
}