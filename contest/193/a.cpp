#include<bits/stdc++.h>
#include<cassert>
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
	string s,t,u;cin>>s>>t>>u;
	bool first=u[0]==s[0]||u[0]==s[1];
	bool second=u[1]==t[0]||u[1]==t[1];
	if(first&&second){
		cout<<"Yes"<<endl;
		return 0;
	}
	cout<<"No"<<endl;
	return 0;
}

