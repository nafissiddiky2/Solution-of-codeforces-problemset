#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int m=0;
        int count=0;
        for(int i=0;i<n;i++){
            if(a[i]==0){
                count++;
                m=max(m,count);
            }
            else{
                count=0;
            }
        }
        cout<<m<<endl;
    }
}