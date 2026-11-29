#include <iostream>
using namespace std;
int main(){
    int counter=0;
    int h1,h2,h3,w1,w2,w3;
    cin>>h1>>h2>>h3>>w1>>w2>>w3;
    for(int a=1;a<=30;a++){
        for(int b=1;b<=30;b++){
            for(int c=1;c<=30;c++){
                for(int d=1;d<=30;d++){
                    int x1=(h1-a-b);
                    int x2=(h2-c-d);
                    int y1=(w1-a-c);
                    int y2=(w2-b-d);
                    int z=(w3-x1-x2);
                    if(x1 >= 1 && x2 >= 1 && y1 >= 1 && y2 >= 1 && z >= 1 && (h3==y1+y2+z)){
                        counter++;
                    }
                }
            }
        }        
    }
    cout<<counter<<"\n";
}