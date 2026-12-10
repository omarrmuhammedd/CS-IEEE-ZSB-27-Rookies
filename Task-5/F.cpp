#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    int n;
    cin >> n;
    int w[100];
    for (int i=1;i<= n;i++) 
    {
        cin>>w[i];
    }

    bool attached[100]={false};
    int q;
    cin>>q;
    for (int i=0;i<q;i++) {
        int p;
        cin>>p;
        if (!attached[p]) {
            x+=w[p];
            attached[p]=true;
        } else {
            x-=w[p];
            attached[p]=false;
        }

        cout<<x<<'\n';
    }

}