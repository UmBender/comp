#include<bits/stdc++.h>
#include<cassert>
using namespace std;
using ll=long long;
#define int ll
using vi=vector<int>;
using vvi=vector<vi>;
using pii=pair<int,int>;
using vii=vector<pii>;
using vvii=vector<vii>;

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int n,m;cin>>n>>m;
	vi a(n);
	map<int,int>pos;
	for(int i=0;i<n;i++)cin>>a[i];
	for(int i=0;i<n;i++)pos[a[i]]=i;
	for(int i=0;i<m;i++){
		int x,y;cin>>x>>y;
		int old=pos[x];
		pos.erase(x);
		a[old]=y;
		pos[y]=old;
	}
	sort(begin(a),end(a));
	for(int i=0;i<n;i++)cout<<a[i]<<" \n"[i==n-1];
	return 0;
}

