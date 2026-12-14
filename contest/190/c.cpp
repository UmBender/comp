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
		string s;cin>>s;
		if(n&1){
			cout<<"NO"<<endl;
			continue;
		}
		bool check=false;
		for(int i=0;i<n-1&&!check;i++)if(s[i]==s[i+1]){
			cout<<"YES"<<endl;
			check=true;
		}
		if(!check)cout<<"NO"<<endl;
	}
	return 0;
}
