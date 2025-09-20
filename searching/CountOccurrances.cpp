// using binary search
#include<iostream>
using namespace std;
int firstOccurance(int arr[],int n, int target){
    int start = 0;
    int end = n-1;
    int count = -1;
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid]==target){
            count = mid;
            end = mid -1;
        }else if(arr[mid]<target){
            start = mid+1;
        }else{
            end = mid-1;
        }
    }
    return count;
    
}

int LastOccurance(int arr[],int n, int target){
    int start = 0;
    int end = n-1;
    int count = -1;
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid]==target){
            count = mid;
            start = mid+1;
        }else if(arr[mid]<target){
            start = mid+1;
        }else{
            end = mid-1;
        }
    }
    return count;
}
int countOccurance(int arr[],int n,int target){
    int first = firstOccurance(arr, n, target);
    if(first == -1){
        return 0;
    }  
    int last = LastOccurance(arr, n, target);
    //Main logic
    return last - first + 1;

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
    cout<<countOccurance(arr,n,target);

}