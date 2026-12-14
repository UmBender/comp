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



int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int n;cin>>n;
	int l[n],p[n];
	for(int i=0;i<n;i++)cin>>l[i]>>p[i];
	if(l[n-1]>n){
		cout<<-1<<endl;
		return 0;
	}
	int inf=1e15;
	vi mmin(n+2,inf);
	mmin[1]=0;

	for(int i=0;i<n;i++){
		for(int j=n-1;j>=l[i];j--){
			mmin[j+1]=min(mmin[j+1],mmin[j]+p[i]);
		}
	}
	if(mmin[l[n-1]]==inf){
		cout<<-1<<endl;
		return 0;
	}
	cout<<mmin[l[n-1]]+p[n-1]<<endl;


	return 0;
}

