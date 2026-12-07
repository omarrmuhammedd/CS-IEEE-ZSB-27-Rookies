#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    int n[t];
    for (int i=0;i<t;i++){
        cin >> n[i];
    }

    for (int i=0;i<t;i++){
        if (n[i]%2!=0) {
            cout << 0 << "\n";
        } else 
        {
        cout<<(n[i]/4)+1<<"\n";
        }
    }

}