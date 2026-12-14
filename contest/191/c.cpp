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
	int n,k;cin>>n>>k;
	string s;cin>>s;
	vector<int>cnt(k);
	for(int i=0;i<k;i++)for(int j=i;j<n;j+=k){
		if(j==i){
			if(s[j]=='o')cnt[i]++;
		}else{
			if(s[j]=='o'&&s[j-k]=='.')cnt[i]++;
		}
	}
	int sum=accumulate(begin(cnt),end(cnt),0ll);
	cout<<sum<<endl;
	return 0;
}

