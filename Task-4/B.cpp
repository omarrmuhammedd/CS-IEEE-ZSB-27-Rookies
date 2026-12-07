#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;
    long long inputs[t];
    long long ans_a[t],ans_b[t],ans_c[t];
    bool ok[t];

    for (int i=0;i<t;i++) {
        cin>>inputs[i];
    }

    for (int i=0;i<t;i++) {
        long long n=inputs[i];
        long long a=0,b=0;

        for (long long j=2;j*j<= n;j++)
        {
            if (n%j==0) {
                if (a==0) {
                a=j;
                n/=j;
                } 
                else if (b==0)
                {
                b = j;
                n /= j;
                    break;
                }
            }
        }

        if (a!=0 && b!=0 && n>=2 && n!=a && n!=b) {
            ok[i] = true;
            ans_a[i] = a;
            ans_b[i] = b;
            ans_c[i] = n;
        } else {
            ok[i] = false;
        }
    }

    for (int i=0;i<t;i++){
        if (ok[i]) {
            cout<<"YES\n";
            cout<< ans_a[i]<<" "<<ans_b[i]<<" "<< ans_c[i]<<"\n";
        } else {
            cout<<"NO\n";
        }
    }

}