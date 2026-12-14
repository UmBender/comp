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
	int t;cin>>t;
	while(t--){
		int n,k;cin>>n>>k;
		vi a(n);
		for(int i=0;i<n;i++)cin>>a[i];

		auto lcm=[&](int x,int y)->int{
			if(x==-1||y==-1)return -1;
			int g=gcd(x,y);
			int mul=y/g;
			if(x>k/mul)return -1;
			return x*mul;
		};

		auto build=[&](vi& pref,vi& suff){
			pref.assign(n+1,1);
			suff.assign(n+1,1);
			for(int i=0;i<n;i++)pref[i+1]=lcm(pref[i],a[i]);
			for(int i=n-1;i>=0;i--)suff[i]=lcm(suff[i+1],a[i]);
		};

		vi pref,suff;
		build(pref,suff);

		int first_move=-1;
		for(int i=0;i<n;i++){
			if(a[i]==1)continue;
			int other=lcm(pref[i],suff[i+1]);
			if(other!=-1&&gcd(a[i],other)==1){
				first_move=i;
				break;
			}
		}

		if(first_move==-1){
			cout<<"Bob"<<endl;
			continue;
		}

		a[first_move]=1;
		build(pref,suff);

		int total=1;
		for(int i=0;i<n;i++){
			if(a[i]==1)continue;
			int other=lcm(pref[i],suff[i+1]);
			if(other!=-1&&gcd(a[i],other)==1)total++;
		}

		if(total&1)cout<<"Alice"<<endl;
		else cout<<"Bob"<<endl;
	}
	return 0;
}
