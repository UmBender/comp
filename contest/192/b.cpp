#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define int ll
using vi=vector<int>;
using vvi=vector<vi>;

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int a,b;cin>>a>>b;
	if(b>=2*a){
		cout<<-1<<endl;
		return 0;
	}
	int acc=1;
	int up=1,down=1;
	while((a*up)/down<b){
		acc++;
		down*=2;
		up*=2;
		up+=1;
	}
	cout<<acc<<endl;

	return 0;
}

