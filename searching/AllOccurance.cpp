#include<iostream>
using namespace std;
int findTarget(int n, int arr[],int target,int indices[]){
    int index = 0;
    int flag = 0;
    for(int i = 0; i<n; i++){
        if(arr[i]==target){
            indices[index] = i;
            index++;
            flag =1;
        }
    }
    if(flag == 0){
        return -1;
    }else{
        return index;
    }
    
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
    int indices[n];
    int count = findTarget(n,arr,target,indices);
    if(count == -1){
        cout<<count;
    }else{
        for(int i = 0; i<count; i++){
            cout<<indices[i]<<" ";
        }
    }
    
}