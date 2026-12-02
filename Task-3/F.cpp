#include <iostream>
#include <string>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    char arr1[b];
    char arr2[a];
    for(int i=0;i<b;i++){
        arr1[i]=a+48;
    }
    for(int i=0;i<a;i++){
        arr2[i]=b+48;
    }
    string s1(arr1,b);
    string s2(arr2,a);
    if(s1>s2){
        cout<<s2;
    }
    else
    cout<<s1;
}