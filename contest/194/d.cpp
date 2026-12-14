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
		int n;cin>>n;
		vi a(n);
		for(int i=0;i<n;i++)cin>>a[i];
		bool okay=true;
		int l=0,r=n-1,val=n;
		while(l<r){
			int f=val-1,s=val;
			if((a[l]==0||a[l]==f)&&(a[r]==0||a[r]==s)){
				a[l]=f,a[r]=s;
			}else if((a[l]==0||a[l]==s)&&(a[r]==0||a[r]==f)){
				a[l]=s,a[r]=f;
			}else{
				okay=false;
				break;
			}
			l++,r--;
			val-=2;
		}
		if(okay&&l==r){
			if(a[l]!=0&&a[l]!=1)okay=false;
			else a[l]=1;
		}

		if(!okay){
			cout<<-1<<endl;
			continue;
		}
		for(int i=0;i<n;i++)cout<<a[i]<<" \n"[i==n-1];

	}
	return 0;
}
