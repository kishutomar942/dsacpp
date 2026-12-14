#include<iostream>
using namespace std;
int factorial(int n){
    int s=1;
    for(int i=1;i<=4;i++){
        s *= i;
    }
        return s;
    }
int main(){
    cout<<factorial(6)<<endl;
    return 0;
}


