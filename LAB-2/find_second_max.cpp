#include <iostream>
#include<vector>
#include<algorithm>
#include<utility>

using namespace std;

pair<int, int> findingMax(vector<int> &arr, int low, int high){

    //base case
    if (low == high)
    {
        return{arr[low],INT16_MIN};
    }

    int mid = (low + high)/2;
    //Deviding the problem 

    pair <int, int> left = findingMax(arr,low, mid);
    pair <int, int> right = findingMax(arr,mid+1, high);

    pair<int, int> res;
    //applying the condition for finding second max

    if (left.first >= right.first)
    {
        res.first = left.first;
        res.second = max(right.first,left.second); //thus right.second will be the 2nd max in right side soo it is not a part of my consideration 
    }else{
        res.first = right.first;
        res.second = max(left.first,right.second); //thus left.second will be the 2nd max in left side soo it is not a part of my consideration
    }

    return res;

}


int main(){
    
    vector<int> arr = {3,43,21,3,54,23,5};
    pair<int, int> res = findingMax(arr,0,arr.size()-1);
    
    cout<<"First Max: "<<res.first <<" Second Max: "<<res.second<<endl;

    return 0;
}