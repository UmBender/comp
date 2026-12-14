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
		int n;cin>>n;
		vi a(n);
		for(int i=0;i<n;i++)cin>>a[i];
		int acc=0;
		int mmax=-1;
		map<int,pii>lastTwo;
		for (int i=0;i<n;i++){
			if(!lastTwo.count(a[i]))lastTwo[a[i]]={-1,-1};
			auto [p1,p2]=lastTwo[a[i]];
			if(p1!=-1&&p1>=mmax)acc++;
			if(p2!=-1&&p2>=mmax)acc++;
			if(p2!=-1)mmax=max(mmax,p2);
			lastTwo[a[i]]={p2,i};
		}
		cout<<acc<<'\n';
	}
	return 0;
}
