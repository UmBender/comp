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
	string s;cin>>s;
	sort(begin(s),end(s));
	s.erase(unique(begin(s),end(s)),end(s));
	cout<<s<<endl;

	return 0;
}

