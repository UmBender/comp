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
	int n,k;cin>>n>>k;
	vi a(n);
	vi pref(n+1),tmp(n+1);
	for(int i=0;i<n;i++)cin>>a[i];
	int lo=0,hi=1e9;
	int ans=0;
	auto mergeSort=[&](auto&&self,int l,int r)->int{
		if(r<=l)return 0;
		int mid=l+(r-l)/2;
		int cnt=0;
		cnt+=self(self,l,mid);
		cnt+=self(self,mid+1,r);
		int i=l,j=mid+1,m=l;
		while(i<=mid&&j<=r){
			if(pref[i]<=pref[j]){
				tmp[m]=pref[i];
				m++,i++;
				continue;
			}
			cnt+=(mid+1-i);
			tmp[m]=pref[j];
			m++,j++;
		}
		while(i<=mid){
			tmp[m]=pref[i];
			m++,i++;
		}
		while(j<=r){
			tmp[m]=pref[j];
			m++,j++;
		}
		for(int i=l;i<=r;i++){
			pref[i]=tmp[i];
		}
		return cnt;
	};
	auto count=[&](int target)->int{
		for(int i=0;i<=n;i++)pref[i]=0,tmp[i]=0;
		for(int i=0;i<n;i++)pref[i+1]=pref[i]+a[i]-target;
		return mergeSort(mergeSort,0,n);
	};
	while(lo<=hi){
		int mid=lo+(hi-lo)/2;
		if(count(mid)<k){
			ans=mid;
			lo=mid+1;
		}else hi=mid-1;
	}
	cout<<ans<<endl;


	return 0;
}

