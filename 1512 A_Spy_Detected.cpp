#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int arr[n], temp[n];
        for(int i = 0; i < n; i++){
            cin >> arr[i];
            temp[i] = arr[i];
        }
        sort(arr, arr + n);
        if(arr[0]==arr[1]){
            for(int i = 0; i < n; i++){
                if(arr[n-1]==temp[i]){ 
                    cout << i + 1 << endl;
                    break;
                }
            }
        }
        else{
            for(int i = 0; i < n; i++){
                if(arr[0]==temp[i]){
                    cout << i + 1 << endl;
                    break;
                }
            }
        }
    }
}