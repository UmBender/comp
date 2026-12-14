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
		string s;cin>>s;
		string cpy=s;
		cpy.erase(unique(begin(cpy),end(cpy)),end(cpy));
		vi cnt(cpy.size());
		int pos=0;
		char last=s[0];
		for(int i=0;i<n;i++)if(last!=s[i]){
			pos++;
			cnt[pos]++;
			last=s[i];
		}else cnt[pos]++;
		int acc=0;
		for(int i=0;i<cnt.size();i++)for(int j=3;j<=cnt[i];j+=3)acc++;
		cout<<acc<<endl;

	}
	
	return 0;
}
