#include <iostream>
#include <set>
using namespace std;
int main(){
    int n,number;
    cin>>n;
    set<int> s;
    for(int i=0;i<n;i++){
        cin>>number;
        s.insert(number);
    }
    cout<<s.size<<"\n";
}