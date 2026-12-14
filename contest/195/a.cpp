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
		vii a(n);
		for(int i=0;i<n;i++){
			int temp;cin>>temp;
			a[i]={temp,i};
		}
		sort(begin(a),end(a));
		for(int i=0;i<n;i++)cout<<a[i].second+1<<" \n"[i==n-1];
	}
	return 0;
}
