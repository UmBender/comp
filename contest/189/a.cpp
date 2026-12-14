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
		string s;cin>>s;
		int acc=0;
		for(int i=0;i<n;i++)if(s[i]==s[i+1]&&(i==0||s[i]!=s[i-1])){
			acc++;
		}
		cout<<acc<<endl;
	}
	return 0;
}
