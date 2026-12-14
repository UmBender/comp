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

constexpr int inf=1e9;

int32_t main(){
	cin.tie(0)->sync_with_stdio(0);
	int n;cin>>n;
	vvi a(n,vi(n));
	for(int i=0;i<n;i++)for(int j=0;j<n;j++)cin>>a[i][j];
	vector<vvi>dists(2,vvi(n,vi(n,inf)));
	using Node=array<int,3>;
	queue<Node> qq;
	qq.push({0,0,0});
	dists[0][0][0]=0;
	vii moves={{0,-1},{0,1},{-1,0},{1,0}};
	auto checkEven=[&](pii curr,pii nxt)->bool{
		auto[nx,ny]=nxt;
		auto[x,y]=curr;
		if(nx<0||nx>=n||ny<0||ny>=n)return false;
		//cout<<a[ny][nx]<<" "<<a[y][x]<<endl;
		return a[ny][nx]<a[y][x];
	};
	auto checkOdd=[&](pii curr,pii nxt)->bool{
		auto[nx,ny]=nxt;
		auto[x,y]=curr;
		if(nx<0||nx>=n||ny<0||ny>=n)return false;
		return a[ny][nx]>a[y][x];
	};

	while(!qq.empty()){
		auto[x,y,dist]=qq.front();
		//cout<<x<<" "<<y<<" "<<dist<<endl;
		qq.pop();
		if(x==n-1&&y==n-1){
			cout<<dist+1<<endl;
			return 0;
		}
		for(auto[dx,dy]:moves){
			int nx=dx+x,ny=dy+y;
			pii curr={x,y},nxt={nx,ny};
			if(dist&1){
				if(checkOdd(curr,nxt)&&dists[1][ny][nx]>dist+1){
					qq.push({nx,ny,dist+1});
					dists[1][ny][nx]=dist+1;
				}
			}else{
				if(checkEven(curr,nxt)&&dists[0][ny][nx]>dist+1){
					qq.push({nx,ny,dist+1});
					dists[0][ny][nx]=dist+1;
				}
			}

		}

	}
	cout<<-1<<endl;

	return 0;
}

