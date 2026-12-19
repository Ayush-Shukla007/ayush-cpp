#include<iostream>
using namespace std;
void count(int i,int n){
    if(i<1){
        return;
    }
    cout<<i<<endl;
    count(i-1,n);
}




int main(){
    int n;
    cin>>n;
    count(n,1);
}