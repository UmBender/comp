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


constexpr int inf=1e18;

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int t;cin>>t;
	while(t--){
		int n,q;cin>>n>>q;
		vi a(n),k(q);
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<q;i++)cin>>k[i];
		sort(begin(a),end(a),greater<>());
		vi l(n+1),r(n+1);
		r[0]=inf;
		int p=0;
		for(int i=1;i<=n;i++){
			p=a[i-1]-p;
			l[i]=l[i-1];
			r[i]=r[i-1];
			if(i&1)r[i]=min(r[i],p);
			else l[i]=max(l[i],-p);
		}
		for(int i=0;i<q;i++){
			int lo=0,hi=n,ans=0;
			while(lo<=hi){
				int mid=(lo+hi)/2;
				if(l[mid]<k[i]&&k[i]<r[mid]){
					ans=mid;
					lo=mid+1;
				}
				else hi=mid-1;
			}
			cout<<ans<<" \n"[i==q-1];
		}
	}	
	return 0;
}
