#include<iostream>
using namespace std;
int findValue(int n,int arr[],int target){
    int start = 0;
    int end = n-1;
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid] == target){
            return mid;
        }else if(arr[mid]<target){
            start = mid+1;
        }else{
            end = mid-1;
        }
    }
    return end;
    // The below would have to be written if it was said that - If two elements are
        //equally close, return the greater one.
    // int diffStart = abs(arr[start] - target);
    // int diffEnd = abs(arr[end] - target);
    // if(diffStart == diffEnd){
    //     return max(arr[start], arr[end]);
    // }else{
    //     return (diffStart < diffEnd) ? arr[start] : arr[end];

}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    int target;
    cin>>target;
    cout<<arr[findValue(n,arr,target)];
}