#include <iostream>

using namespace std;

int main() {
    long long n;
    cin >> n;
    long long total_sum = n*(n+1)/2;
    if (total_sum % 2 != 0)
    {
        cout << "NO\n";
        return false;
    }

    long long target=total_sum/2;
    long long rem=target;
    long long cnt1=0;

    for (long long x=n;x>=1;x--)
    {
        if(x<=rem)
        {
            rem-=x;
            cnt1++;
        }
    }

    cout<<"YES\n";

    rem=target;
    cout<<cnt1<<'\n';
    bool first = true;
    for (long long x=n;x>=1;x--) 
    {
        if (x<=rem) {
            rem-=x;
            if (!first) cout << ' ';
            cout << x;
            first=false;
        }
    }
    cout<<'\n';

    rem = target;
    cout<<(n-cnt1)<<'\n';
    first=true;
    for (long long x=n; x>=1;x--) {
        if (x<=rem) {
            rem-=x;
        } else 
        {
            if (!first)
            cout<< ' ';
            cout<<x;
            first=false;
        }
    }
    cout<<'\n';
}