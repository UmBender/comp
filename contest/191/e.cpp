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
using viii=vector<tuple<int,int,int>>;
#define endl '\n'

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		viii edg;
		vi mmax(n);
		for(int i=0;i<m;i++){
			int u,v,c;
			cin>>u>>v>>c;
			u--,v--;
			edg.emplace_back(c,u,v);
			edg.emplace_back(c,v,u);
		}
		sort(rbegin(edg),rend(edg));
		vii updates;
		int last=-1;
		for(auto[c,u,v]:edg){
			if(c!=last){
				for(auto[idx,dist]:updates){
					mmax[idx]=max(mmax[idx],dist);
				}
				updates.clear();
				last=c;
			}
			updates.emplace_back(u,mmax[v]+c);
		}
		for(auto[idx,dist]:updates){
			mmax[idx]=max(mmax[idx],dist);
		}
		updates.clear();
		cout<<*max_element(begin(mmax),end(mmax))<<endl;
	}

	return 0;
}

