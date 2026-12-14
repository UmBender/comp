#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define int ll
#define sz(x) (int)(x).size()
using vi=vector<int>;
using vvi=vector<vi>;
using pii=pair<int,int>;
using vii=vector<pii>;
using vvii=vector<vii>;


int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int t;cin>>t;
	while(t--){
		int n,k;cin>>n>>k;
		if(k==1){
			cout<<"YES\n";
			cout<<"1\n";
			cout<<(1ll<<n)<<'\n';
			continue;
		}
		vi a(62);
		int acc=2;
		a[0]=1;
		a[1]=3;
		int i;
		for(i=2;i<=n&&acc<(1ll<<n);i++){
			a[i]=a[i-1]*2;
			acc^=a[i];
		}
		
		if(acc!=(1ll<<n)||i<k){
			cout<<"NO\n";
			continue;
		}
		cout<<"YES\n";
		cout<<i<<'\n';
		for(int j=0;j<i;j++){
			cout<<a[j]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
