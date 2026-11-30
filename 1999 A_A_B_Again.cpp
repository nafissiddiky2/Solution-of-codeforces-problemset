#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a;
        cin>>a;
        int x1=a%10;
        int x2=a/10;
        cout<<(x1+x2)<<endl;
    }
}