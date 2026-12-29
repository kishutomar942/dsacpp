#include <iostream>
using namespace std;

int sumDigit(int num){
    int sum=0;
    while(num>0){
        int lastDigit=num%10;
        num/=10;
        sum+=lastDigit;

    }
    return sum;
}
int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Sum of digits: "<<sumDigit(num);
    return 0;
}