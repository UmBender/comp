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

struct Fenwick {
	int n;
	vi bit;
	Fenwick(int n):n(n),bit(n + 1, 0){}
	void add(int idx,int val){
		for (;idx<=n;idx+=idx&-idx)
			bit[idx]+=val;
	}

	int lower_bound(int target){
		int pos=0,sum=0,pw=1;
		while((pw<<1)<=n)pw<<=1;
		for(;pw>0;pw>>=1){
			if(pos+pw<=n&&sum+bit[pos+pw]<target){
				sum+=bit[pos + pw];
				pos+=pw;
			}
		}
		return pos+1;
	}
};

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	constexpr int inf=1e18;
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		vi a(n),b(m);
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<m;i++)cin>>b[i];
		sort(begin(a),end(a));
		sort(begin(b),end(b),greater<int>());
		int ops=accumulate(begin(b),end(b),0ll);
		Fenwick ft(m);
		for(int i=0;i<m;i++)ft.add(i+1,b[i]);
		int mmin=inf;
		if(ops>=n){
			mmin=min(mmin,ft.lower_bound(n));
		}
		for(int i=0;i<m;i++){
			int op=ops-b[i];
			int removes=upper_bound(begin(a),end(a),b[i])-begin(a);
			int curr=n-removes;
			if(curr==0){
				mmin=min(mmin,1ll);
				continue;
			}
			if(curr>op)continue;

			ft.add(i+1,-b[i]);
			int pos=ft.lower_bound(curr);
			ft.add(i+1,b[i]);

			int temp=pos-(pos>i+1);	
			mmin=min(mmin,temp+1);
		}
		if(mmin==inf){
			cout<<-1<<endl;
			continue;
		}
		cout<<mmin<<endl;
	}
	return 0;
}
