#include <bits/stdc++.h>
using namespace std;

int n,m,x,y;
int nums[100005];
struct Node{
	int l,r;
	int num;
}nodes[100005*4]; 

void pushup(int t){
	nodes[t].num = max(nodes[t*2].num, nodes[t*2+1].num);
}

void bulid(int t, int a, int b){
	if(a == b){
		nodes[t] = {a,b,nums[a]};
		return;
	}
	nodes[t] = {a,b,0};
	int mid = (a+b)>>1;
	bulid(t<<1,a,mid);
	bulid(t<<1|1,mid+1,b);
	pushup(t);
}

int query(int t, int a, int b){
	if(nodes[t].l >= a && nodes[t].r <= b){
		return nodes[t].num;
	}
	
	int mid = (nodes[t].l + nodes[t].r)/2;
	int res = 0;
	if(mid >= a){
		res = max(query(t*2,a,b),res);
	}
	if(mid < b){
		res = max(query(t*2+1,a,b),res);
	}
	return res;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  bulid(1,1,n);
  for(int i = 1; i <= m; i++){
  	scanf("%d%d",&x,&y);
  	printf("%d\n",query(1,x,y));

  }
  
  
  return 0;
}
