#include <iostream>
using namespace std;
int main(){
    long long n,k;
    int digits=0;
    cin>>n>>k;
    while(n>0){
        n=n/k;
        digits++;
    }
    cout<<digits;
}