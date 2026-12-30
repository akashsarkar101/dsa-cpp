#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
long long modpow(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1) res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
int main(){
    string s; cin>>s;
    int n = s.length();
    vector<long long> prefixhash(n),suffixhash(n);
    prefixhash[0]= (s[0]-'a'+1);
    for(int i=1;i<n;i++){
        prefixhash[i] = (prefixhash[i-1]*31 + (s[i]-'a'+1))%mod;
    }
    int p1 = (n-1)/3,p2 = 2*(n-1)/3;
    long long p=1;
    for(int i=0;i<n-1;i++){
        p = (p*31)%mod;
        suffixhash[i] = (prefixhash[n-1] - (prefixhash[n-2-i] * p) % mod + mod) % mod;
    }
    for(int i=n-2;i>=0;i--){
        if(prefixhash[i] == suffixhash[i]){
            for(int j=1;j<=n-2;j++){
                if(s[j]==s[0] && j+i<=n-2){
                    if(prefixhash[i] == ((prefixhash[j+i] - prefixhash[j-1]*modpow(31,i+1)%mod + mod) %mod)){
                        cout<<s.substr(0,i+1)<<endl;
                        return 0;
                    }
                }
            }
        }
    }
    cout<<"Just a legend"<<endl;
    return 0;
}
