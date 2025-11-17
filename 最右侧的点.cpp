#include <bits/stdc++.h>
using namespace std;

int n,m;

int nums[100005];
int tree[400005];
void bulid(int L, int R, int t){
	
	if(L >= R){
		if(nums[L] == 0){
			tree[t] = -1;
		}else{
			tree[t] = L;
		}
		
		return;
	}
	
	int mid = L+(R-L)/2;
	
	bulid(L,mid,t*2);
	bulid(mid+1,R,t*2+1);
	tree[t] = max(tree[t*2],tree[t*2+1]);
}

int query(int L, int R, int l, int r, int t){
	
	if(L >= l && R <= r){
		return tree[t];
	}
	
	int mid = L+(R-L)/2;
	
	int ans = -1;
	if(mid >= l){
		ans = max(ans,query(L,mid,l,r,t*2));
	}
	
	if(mid < r){
		ans = max(ans,query(mid+1,R,l,r,t*2+1));
	}
	return ans;
}

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  bulid(1,n,1);
  int l,r;
  for(int i = 1; i <= m; i++){
  	cin >> l;
  	cin >> r;
  	cout << query(1,n,l,r,1) << endl;
  }
  
  return 0;
}
