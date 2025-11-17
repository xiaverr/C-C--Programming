#include <bits/stdc++.h>
using namespace std;

int n,len;
struct Node{
	int l;
	int s;
}nodes[100005];

bool cmp(struct Node n1, struct Node n2){
	return n1.l < n2.l;
}

struct A{
	int l;
	int r;
}ls[100005];

bool cmp1(struct A n1, struct A n2){
	return n1.l < n2.l;
}
//满足条件返回true 
bool check(int t){
	memset(ls,0,sizeof(ls));
	int j = 0;
	for(int i = 0; i < n; i++){
		if(nodes[i].s <= t){
			int l1 = nodes[i].l-(t-nodes[i].s);
			int r1 = nodes[i].l+(t-nodes[i].s);
			ls[j].l = l1;
			ls[j].r = r1;
			j++;
		}
	}
	
	sort(ls,ls+j,cmp1);
	int l = 0;
	int r = 0;
	for(int i = 0; i < j; i++){
		if(ls[i].l <= r+1){
			r = max(r,ls[i].r);
		}else{
			return false;
		}
	}	
	if(r >= len){
		return true;
	}else{
		return false;
	}
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> len;
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].l;
  	cin >> nodes[i].s;
  }
  
  sort(nodes,nodes+n,cmp);
  long long  l = 0;
  long long  r = 2e9;
  
  while(l < r){
  	long long mid = (l+r)/2;
  	if(check(mid)){
  		r = mid;
	}else{
		l = mid+1;
	}
  }
  
  cout << l; 
  return 0;
}
