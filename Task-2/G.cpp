#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    int q;
    cin>>q;
    for(int tc=0;tc<q;tc++){
        string s;
        string t;
        int ltrs;
        cin>>ltrs>>s>>t;
            sort(s.begin(),s.end());
            sort(t.begin(),t.end());
            if(s==t){
                cout<<"YES\n";
            }
            else
            cout<<"NO\n";
       

    }
}