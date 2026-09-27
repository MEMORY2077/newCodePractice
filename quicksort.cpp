#include <iostream>
#include <vector>
using namespace std;

int  partition(vector<int>&arr,int m,int n){
    int K=arr[n];
    int l=m;
    int r=n-1;
    while(l<r){
        while(arr[l]<K&&l<r)l++;
        while(arr[r]>K&&r>r)r--;
        if(l<r){
            swap(arr[l],arr[r]);
            l++;
            r--;
        }
    }
    swap(arr[l],arr[n]);
    return l;
}
void quicksort(vector<int>&arr,int l,int r){
    int k=partition(arr,l,r);
    quicksort(arr,l,k-1);
    quicksort(arr,k+1,r);
}
int main(void){
    int n=0;
    cin>>n;
    vector<int>arr(n+1,0);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    quicksort(arr,1,n);
    for(int i=1;i<=n;i++){
        cout<<arr[i]<<' ';
    }
    return 0;
}