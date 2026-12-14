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
	int n,m;cin>>n>>m;
	vii s(n),t(m);
	for(auto&[sr,sc]:s)cin>>sr>>sc;
	for(auto&[tr,tc]:t)cin>>tr>>tc;
	sort(begin(s),end(s));
	sort(begin(t),end(t));
	pii a={t.front().first-s.front().first,t.front().second-s.front().second};
	pii b={t.back().first-s.back().first,t.back().second-s.back().second};
	vii shift;
	for(auto&[sr,sc]:s){
		shift.push_back({sr+a.first,sc+a.second});
		shift.push_back({sr+b.first,sc+b.second});
	}
	sort(begin(shift),end(shift));
	shift.erase(unique(begin(shift),end(shift)),end(shift));

	if(shift!=t){
		cout<<"-1"<<endl;
	}else{
		if(a==b){
			cout<<1<<endl;
			cout<<a.first<<" "<<a.second<<endl;
		}else{
			cout<<2<<endl;
			cout<<a.first<<" "<<a.second<<endl;
			cout<<b.first<<" "<<b.second<<endl;
		}
	}

	return 0;
}

