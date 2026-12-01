#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        int a[n];
        bool res=false;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]==x){
                res=true;
            }
        }
        if(res){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}