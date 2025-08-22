#include <iostream>
using namespace std;

int main(){
    int arr []={12,76,34,27,76};
    int n=sizeof(arr)/sizeof(arr[0]);
    int largest=arr[0];
    for (int i=1;i<n;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    int second=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>second && arr[i]!=largest){
            second=arr[i];
        }
    }
    cout<<"second largest element is: "<<second<<endl;
    return 0;
}