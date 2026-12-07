#include <iostream>
#include <string>
using namespace std;
int main(){
    int n;
    cin>>n;
    int x[n];

    for(int i=0;i<n;i++)
    {
    cin>>x[i];
    }
    for(int i=0;i<n;i++){
    int counter=0;
    for(int j=1;j*j<=x[i];j++){
        if(x[i]%j==0){
            if(j*j==x[i]){
                counter++;
            } else{counter+=2;}
        }
    }
        cout<<counter<<"\n";
}

}