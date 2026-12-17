#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<=(n-k);i++){
        int sum=0;
        for(int j=0;j<(k+i);j++){
            sum+=arr[j];
        }
        cout<<sum<<" ";
    
}
return 0;
}