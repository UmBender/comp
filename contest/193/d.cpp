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
	int n;cin>>n;
	vi p(n);
	for(int i=0;i<n;i++){cin>>p[i];p[i]--;}
	constexpr int log=30;
	using Jumps=array<int,log>;
	vector<Jumps>bl(n);
	for(int i=0;i<n;i++)bl[i][0]=p[i];
	for(int jump=1;jump<log;jump++){
		for(int i=0;i<n;i++){
			int next=bl[i][jump-1];
			bl[i][jump]=bl[next][jump-1];
		}
	}
	vi cnt(n);
	int total=0;
	for(int i=0;i<n;i++){
		total+=cnt[bl[i][log-1]];
		cnt[bl[i][log-1]]++;
	}
	cout<<total<<endl;


	return 0;
}

