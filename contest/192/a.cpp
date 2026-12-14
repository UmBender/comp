#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define int ll
using vi=vector<int>;
using vvi=vector<vi>;

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int a,b;cin>>a>>b;
	a*=254,b*=100;
	if(a>b)cout<<"A"<<endl;
	else cout<<"B"<<endl;
	return 0;
}

