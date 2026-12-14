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
	map<char,string> mp;
	mp['A']="Alpha";
	mp['B']="Bravo";
	mp['C']="Charlie";
	int n;
	string s;
	cin>>n>>s;
	for(int i=0;i<n;i++)
		cout<<mp[s[i]]<<" \n"[i==n-1];

	return 0;
}

