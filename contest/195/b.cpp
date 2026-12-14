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


int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++)cin>>a[i];
		sort(a,a+n);
		int acc=0;
		for(int i=0;i<n;i++){
			if(a[i]<a[0]*2)acc+=a[i];
			else acc+=a[0]*2;
		}
		cout<<acc<<endl;
	}
	return 0;
}
