#include<bits/stdc++.h>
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
	int t;cin>>t;
	while(t--){
		int n,x,y;cin>>n>>x>>y;
		--x;--y;
		vi a(n),b(n);
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>b[i];

		if(x==y){
			cout<<0<<endl;
			continue;
		}
		int mmin=min(b[x],b[y]),mmax=max(b[x],b[y]);
		int acc=0;
		for(int i=0;i<n;i++){
			if(b[i]>mmin&&b[i]<mmax)acc+=a[i];
		}

		int ans=a[x]*a[y]+(a[x]+a[y])*acc;
		cout<<ans<<endl;
	}
	return 0;
}
