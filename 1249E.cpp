#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c;
    cin>>n>>c;
    vector<int> a(n-1),b(n-1);
    for(int i=0;i<n-1;i++) cin>>a[i];
    for(int i=0;i<n-1;i++) cin>>b[i];
    cout<<0<<" ";
    int prev0=a[0],prev1=c+b[0];
    cout<<min(prev0,prev1)<<" ";
    for(int i=1;i<n-1;i++){
        int curr0=a[i]+min(prev0,prev1);
        int curr1=b[i]+min(prev0+c,prev1);
        prev0=curr0;
        prev1=curr1;
        cout<<min(prev0,prev1)<<" ";
    }

    return 0;
}
