#include <iostream>
#include <string>
using namespace std;
int main(){
    int h,a;
    int counter =0;
    cin>>h>>a;
    while(h>0){
        h-=a;
        counter++;
    }
    cout<<counter;
}