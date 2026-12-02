#include <iostream>
#include <string>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int counter=0;
    int arr[(2*n+1)];
    for(int i=0;i<(2*n+1);i++){
        cin>>arr[i];
    }
    for(int i=1;i<(2*n+1);i++){
        if((i)%(2)!=0){
            arr[i]--;
            if((arr[i]>arr[i+1])&&(arr[i]>arr[i-1])){
            counter++;
            if(counter==k)
            break;
            }
            else
            arr[i]++;
        }
    }
    for(int i=0;i<(2*n+1);i++){
        cout<<arr[i]<<" ";
    }
}