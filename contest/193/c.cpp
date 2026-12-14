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
	string s;cin>>s;
	vi pref(n+1);
	for(int i=0;i<n;i++)pref[i+1]=pref[i]+(s[i]=='1');
	int total=pref[n];
	int mmin=1e9;
	for(int i=0;i+total<=n;i++){
		int ones=pref[i+total]-pref[i];
		int zeros=total-ones;
		mmin=min(mmin,zeros);
	}
	cout<<mmin<<endl;

	return 0;
}

