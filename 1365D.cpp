#include<bits/stdc++.h>
using namespace std;
vector<int> dx={0,-1,0,1};
vector<int> dy={-1,0,1,0};
void dfs(int x,int y,int n,int m, vector<vector<char>>& matrix,vector<vector<bool>>& vis){
    if(matrix[x][y]=='#') return;

    vis[x][y]=true;
    for(int i=0;i<4;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];
        if(nx<0 || ny<0 || nx>n-1 || ny>m-1) continue;
        if(vis[nx][ny]) continue;
        dfs(nx,ny,n,m,matrix,vis);

    }

}

bool bericating(int n,int m,vector<vector<char>>& matrix){

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j]=='B'){
                for(int k=0;k<4;k++){
                    int nx=i+dx[k];
                    int ny=j+dy[k];
                    if(nx<0 || ny<0 || nx>n-1 || ny>m-1) continue;
                    if(matrix[nx][ny]=='B') continue;
                    if(matrix[nx][ny]=='G'){

                        return false;
                    }
                    matrix[nx][ny]='#';
                }
            }
        }
    }
    return true;
}

void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>matrix(n,vector<char>(m));
    vector<vector<bool>> vis(n,vector<bool>(m,false));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }
    bool ans=bericating(n,m,matrix);

    dfs(n-1,m-1,n,m,matrix,vis);

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j]=='G') ans&=vis[i][j];
        }
    }
    if(ans) cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }


}
