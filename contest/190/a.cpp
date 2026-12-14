#include<bits/stdc++.h>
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
		int l,a,b;cin>>l>>a>>b;
		vi as(l),bs(l);
		for(int i=0;!as[i];i=(i+a)%l)as[i]|=1;
		for(int i=0;!bs[i];i=(i+b)%l)bs[i]|=1;
		int acc=0;
		for(int i=0;i<l;i++)acc+=bs[i]&as[i];
		cout<<acc<<endl;
	}
	return 0;
}
