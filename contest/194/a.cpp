#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define int ll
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
		vi a(n);
		for(int k=1;k<=n;k++){
			for(int i=k-1;i<n;i+=k)a[i]=1-a[i];
			if(a[k-1]&&k<n)a[k]=1-a[k];
		}
		cout<<accumulate(begin(a),end(a),0ll)<<endl;
	}
	return 0;
}
