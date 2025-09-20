#include<iostream>
using namespace std;
int firstOccurance(int arr[],int n, int target){
    int start = 0;
    int end = n-1;
    int index = -1;
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid]==target){
            index = mid;
            end = mid -1;
        }else if(arr[mid]<target){
            start = mid+1;
        }else{
            end = mid-1;
        }
    }
    return index;
}

int LastOccurance(int arr[],int n, int target){
    int start = 0;
    int end = n-1;
    int index = -1;
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid]==target){
            index = mid;
            start = mid+1;
        }else if(arr[mid]<target){
            start = mid+1;
        }else{
            end = mid-1;
        }
    }
    return index;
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
    int first = firstOccurance(arr,n,target);
    int last = LastOccurance(arr,n,target);
    cout<<first<<" "<<last;
}