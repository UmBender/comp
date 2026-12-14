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
		int n;cin>>n;
		vi x(n),y(n);
		for(int i=0;i<n;i++)cin>>x[i];
		for(int i=0;i<n;i++)cin>>y[i];
		int back=0;
		for(int i=n-1;i>=0;i--) back=max((x[i]-y[i])+back,-back);
		if(back>0)cout<<"Sunny";
		if(back<0)cout<<"Aubrey";
		if(back==0)cout<<"Draw";
		cout<<endl;
	}
	return 0;
}
