#include<bits/stdc++.h>
#include<cassert>
using namespace std;
using ll=long long;
#define int ll
#define endl '\n'
#define sz(x) (int)(x).size()
using vi=vector<int>;
using vvi=vector<vi>;
using pii=pair<int,int>;
using vii=vector<pii>;
using vvii=vector<vii>;

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int n,k;
	cin>>n>>k;
	vvi adj(n);
	for(int i=0;i<n-1;i++){
		int u,v;cin>>u>>v;
		u--,v--;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	vi c(n);
	for(int i=0;i<n;i++)cin>>c[i];

	vi ord,parent(n,-1);
	ord.push_back(0);
	for(int i=0;i<n;i++){
		int u=ord[i];
		for(int v:adj[u]){
			if(v==parent[u])continue;
			parent[v]=u;
			ord.push_back(v);
		}
	}

	vvi dp(2, vi(n,0));
	for(int i=n-1;i>=0;i--){
		int u=ord[i];
		int base=0;
		vi diff;
		for(int v:adj[u]){
			if(v==parent[u])continue;
			base+=dp[1][v];
			diff.push_back(dp[0][v]-dp[1][v]);
		}
		sort(begin(diff),end(diff));

		int sum=base;
		dp[0][u]=sum;
		dp[1][u]=sum+c[u];
		for(int t=1;t<=sz(diff);t++){
			sum+=diff[t-1];
			dp[0][u]=min(dp[0][u],sum+c[u]*((t+k-1)/k));
			dp[1][u]=min(dp[1][u],sum+c[u]*((t+k)/k));
		}
	}

	cout<<dp[0][0]<<endl;
	return 0;
}

