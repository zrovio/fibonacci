#include<iostream>
#include<math.h>
using namespace std;
int isprime(int n){
    if(n <= 1) {
    return 0;
}
for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return 0;
        }
    }return 1;
    
}
int main(){
    int n1,n2;
    cout<<"Enter the first number:";
    cin>>n1;
    cout<<"Enter the last number:";
    cin>>n2;
    cout<<"Prime numbers from "<<n1<<" to "<<n2<<" are: ";
    for(int i=n1; i<=n2; i++){
        if(isprime(i)){
            cout<<i<<" ";
        }

    }
    cout<<endl;

}