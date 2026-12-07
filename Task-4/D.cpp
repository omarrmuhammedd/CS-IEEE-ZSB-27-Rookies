#include <iostream>
#include <numeric>
using namespace std;

int main(){
    long long x;
    cin>>x;
    long long best_a=1,best_b=x;

    for (long long i=1;i*i<=x;i++){
        if (x%i==0){
        long long a=i;
        long long b=x/i;
            if (gcd(a,b)==1)
            {
              if (max(a,b)<max(best_a,best_b))
                {
                    best_a=a;
                    best_b=b;
                }
            }
        }
    }

    cout<<best_a <<" "<< best_b<< "\n";

}