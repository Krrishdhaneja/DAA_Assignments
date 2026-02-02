#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int>& arr, int low, int mid, int high){
    vector<int> temp;
    int left = low, right = mid+1;
    while(left <= mid && right <= high){
        if(arr[left]<=arr[right]){
            temp.emplace_back(arr[left]);
            left++;
        }
        else{
            temp.emplace_back(arr[right]);
            right++;
        }
    }
    while(left <= mid){
            temp.emplace_back(arr[left]);
            left++;
    }
    while(right <= high){
            temp.emplace_back(arr[right]);
            right++;
    }
    for(int i = low; i <= high; i++ ) arr[i] = temp[i-low];
}
void mergeSort(vector<int>& arr, int low, int high){
    if(low >= high) return;
    int mid = (low+high)/2;
    mergeSort(arr, low, mid);
    mergeSort(arr, mid+1, high);
    merge(arr, low, mid, high);
}
int main(){
    vector<int> arr = {12, 11, 13, 5, 6, 7};
    mergeSort(arr, 0, arr.size()-1);
    for(auto i : arr) cout << i << " ";
    cout << endl;
}
