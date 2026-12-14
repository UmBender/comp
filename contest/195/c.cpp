#include<bits/stdc++.h>
#include<cassert>
using namespace std;
using ll=long long;
#define int ll
#define sz(x) (int)(x).size()
#define endl '\n'
using vi=vector<int>;
using vvi=vector<vi>;
using pii=pair<int,int>;
using vii=vector<pii>;
using vvii=vector<vii>;

constexpr int mod=998244353;

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		vi a(n);
		for(int i=0;i<n;i++)cin>>a[i];
		vi dp(n),sp;
		for(int i=n-1;i>=0;i--){
			while(!sp.empty()&&sp.back()<=a[i])sp.pop_back();
			sp.push_back(a[i]);
			dp[i]=sp.size();
		}
		int cnt=1;
		for(int i=0;i<n;i++)cnt=(cnt*dp[i])%mod;
		cout<<cnt<<endl;
	}
	return 0;
}
