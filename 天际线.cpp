#include <bits/stdc++.h>
using namespace std;

int n = 0;
int bulids[5005][3];

int tree[20005];
int change[20005];

void pushDown(int t){
	if(change[t]!=0){
		
		if(tree[t*2] < change[t]){
			tree[t*2] = change[t];
			change[t*2] = change[t];
		}
		
		if(tree[t*2+1] < change[t]){
			tree[t*2+1] = change[t];
		
			change[t*2+1] = change[t];
		}
		
		
		change[t] = 0;
		
	}
}

void update(int L, int R, int l, int r, int t, int v){
	if(L >= l && R <= r){
		
		if(tree[t] < v){
			tree[t] = v;
			change[t] = v;
		}
		return;
	}
	
	int mid = L + (R-L)/2;
	pushDown(t);
	if(mid >= l){
		update(L,mid,l,r,t*2,v);
	}
	
	if(mid < r){
		update(mid+1,R,l,r,t*2+1,v);
	}
	
	tree[t] =0;
}

int query(int L, int R, int l, int r, int t){
	
	if(L >= l && R <= r){
		return tree[t];
	}
	
	int mid = L + (R-L)/2;
	pushDown(t);
	int ans = 99999999;
	if(mid >= l){
		ans = query(L,mid,l,r,t*2);
		
	}
	
	if(mid < r){
		ans = query(mid+1,R,l,r,t*2+1);
	}
	
	return ans;
}

int main()
{
  // 请在此输入您的代码
  
  int a,h,b; 
  int start = 99999999;
  int end = 0;
  while(scanf("%d%d%d",&a,&h,&b)!=EOF) {
  	n++;
  	bulids[n][0] = a;
  	bulids[n][1] = h;
  	bulids[n][2] = b;
  	start = min(start,a);
  	end = max(end,b);
  }
  
  int e = 2;
  while(end > e){
  	e*=2;
  }
  
  
  
  
  for(int i = 1; i <= n; i++){
  	update(1,e, bulids[i][0],bulids[i][2]-1, 1, bulids[i][1]);
  }
  
  int last = -1;
  for(int i = start; i <= end; i++){
  	int cur = query(1,e, i,i, 1);
  	if(cur != last){
  		cout << i << " " << cur << " ";
	}
	last = cur;
  }
  
  return 0;
}
