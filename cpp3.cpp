#include<iostream>
using namespace std;
int main(){
    int n=5;
    int i=1;
    cin>>n;
    do{
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
        i++;
    }
    while(i<=10);
}