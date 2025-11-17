#include <bits/stdc++.h>
using namespace std;

int m,n;

int nums[100005];
int tree[400005]; 

int res[100005];

int bulid(int L, int R, int t){
	
	if(L == R){
		tree[t] = nums[L];
		return nums[L];
	}
	
	
	int mid=L + (R-L)/2;
	int minV = 200000000;
	int ans1 = bulid(L,mid,t*2);
	minV = min(minV,ans1);
	int ans2 = bulid(mid+1,R,(t*2)+1);
	minV = min(minV,ans2);
	

	tree[t] = minV;
	return minV;
}

int query(int L, int R, int t, int l, int r){
	
	if(L >= l && R <= r){
		
		return tree[t];
	}else{
		
		int mid=L + (R-L)/2;
		int ans = 2000000000;
		if(mid >= l){
			int ans1 = query(L,mid,t*2,l,r);
			ans = min(ans1,ans);
		}
		
		if(mid +1 <= r){
			int ans2 = query(mid+1,R,(t*2)+1,l,r);
			ans = min(ans2,ans);
		}
		return ans;
	}
}

int main()
{
  // 请在此输入您的代码
  
  cin >> m;
  cin >> n;
  
  int c = 1;
  
  while(c < m){
  	
  	c *=2;
  	
  }
  
  for(int i = 1; i <= m; i++){
  	cin >> nums[i];
  }

  for(int i = m+1; i <= c; i++){
  	nums[i] = 2000000000;
  }
  
  bulid(1,c,1);
  
  
  int l=0;
  int r = 0;
  
  for(int i = 1; i <= n; i++){
  	cin >> l;
  	cin >> r;
  	res[i] = query(1,c,1,l,r);
  	
  }
  
  for(int i = 1; i <= n; i++){

  	cout << res[i] << " ";
  	
  }
  
  return 0;
}
