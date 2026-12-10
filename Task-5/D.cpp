#include <iostream>
#include <map>
using namespace std;
int main() {
    int n;
    long long x;
    cin>>n>>x;
    map<long long, int> pos;
    for (int i=1;i<=n;i++)
    {
        long long val;
        cin>>val;
        long long needed=x-val;
        if (pos.count(needed)) 
        {
            cout<<pos[needed]<<' '<<i<<'\n';
            return false;
        }

        pos[val]=i;
    }

    cout<<"IMPOSSIBLE\n";

}