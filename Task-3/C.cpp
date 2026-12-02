#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main(){
    int x;
    float y;
    cin>>x>>y;
    if((x%5==0)&&(x<=(y-0.5))){
        y-=x;
        y-=0.5;
        cout<<fixed<<setprecision(2)<<y<<"\n";    
    }
    else
    {
        cout<<fixed<<setprecision(2)<<y<<"\n";    

    }
}