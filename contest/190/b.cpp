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
 
int32_t main() {
	cin.tie(0)->sync_with_stdio(0);
	int t;cin>>t;
	while(t--){
		int n,k,p;cin>>n>>k>>p;
		vi a(n),pref(n+1);
		for(int i=0;i<n;i++)cin>>a[i];
		sort(begin(a),end(a));
		for(int i=0;i<n;i++)pref[i+1]=pref[i]+a[i];
		int acc=0,i=0;
 
		for(;i+k<=n;i+=k)
			if(pref[i+k]-pref[i]>p) break; else acc+=p;
		for(;i<n;i++)acc+=a[i];
 
		cout<<acc<<endl;
	}
	return 0;
}
