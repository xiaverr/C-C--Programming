#include <bits/stdc++.h>
using namespace std;

int n,m;
long long nums[1000005];
long long tree[4000005];
long long change[4000005];

void bulid(int L,int R, int t){
	
	if(L == R){
		tree[t] = nums[L];
		return;
	}
	
	int mid = L + (R-L)/2;
	
	
	bulid(L,mid, t*2);
	bulid(mid+1,R,(t*2)+1);
	tree[t] = min(tree[t*2],tree[t*2+1]);
}

void batchMinu(int t){
	if(change[t] != 0){
		change[t*2] += change[t];
		change[t*2+1] += change[t];
		
		tree[t*2] = tree[t*2] - change[t];
		tree[t*2+1] = tree[t*2+1] - change[t];
		change[t] = 0;
	}
}

void minuss(int L, int R, int l, int r, int t, int v){
	
	if(L >= l && R <= r){
		tree[t]= tree[t] - v;
		change[t] += v;
	    return;
	}
	
	int mid = L + (R-L)/2;
	batchMinu(t);

	if(mid >= l){
		minuss(L,mid,l,r,t*2,v);
	}
	
	if(mid < r){
		minuss(mid+1,R,l,r,t*2+1,v);
	}
	
	tree[t] = min(tree[t*2],tree[t*2+1]);
}

long long query(int L, int R, int l, int r, int t){
	if(L >= l && R <= r){
		return tree[t];
	}
	
	int mid = L + (R-L)/2;
	batchMinu(t);
	
	long long v1=999999999;
	long long v2 = 999999999;
	if(mid >= l){
		v1 = query(L,mid,l,r,t*2);
	}
	
	if(mid < r){
		v2 = query(mid+1,R,l,r,t*2+1);
	}
	
	return min(v1,v2);
}

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  long long a = 2;
  while(n > a){
  	a*=2;
  }
  
  for(int i = i ;i <= a; i++){
  	nums[i] = 999999999;
  }
  
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  n = a;
  
  bulid(1,n,1);
  
  long long d,s,t;
  for(int i = 1; i <= m; i++){
  	cin >> d;
  	cin >> s;
  	cin >> t;
  	minuss(1,n,s,t,1,d);
  	int r = query(1,n, s,t,1);
  	if(r < 0){
  		cout << -1 << endl;
  		cout << i;
		return 0;	
	}	
  }
  
  
  cout << 0;
  
  return 0;
}
