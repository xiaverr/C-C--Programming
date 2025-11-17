#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int l;
	int r;
} nodes[10005];

bool cmp(struct Node x, struct Node y){
	
	if(x.l*x.r == y.l*y.r){
		return x.r < y.r;
	}
	return x.l*x.r < y.l*y.r;
}

int c[500000];
int nc;
void cheng(int num){
	
	for(int i = 0; i <= nc; i++){
		c[i]*=num;
	}
	
	for(int i = 0; i <= nc; i++){
		c[i+1] += c[i]/10;
		c[i] = c[i]%10;
	}
	if(c[nc+1] > 0){
		nc++;
	}
}

int d[500000];
int nd;

void div(int num){
	memset(d,0,sizeof(d));
	long long temp = 0;
	bool flag = false;
	nd = 0;
	for(int i = nc; i>=0; i--){
		
		temp=temp*10+c[i];
		int res = temp/num;
		temp = temp%num;
		
		if(flag){
			d[nd] = res;
			nd++;
		}else{
			if(res != 0){
				d[nd] = res;
				nd++;
				flag = true;
			}
		}
	}
}

int ans[500000];
int na;
void process(){
	if(nd > na){
		memcpy(ans,d,sizeof(d));
		na=nd;
		return;
	}else{
		return;
	}
	
	int i = 0;
	
	while(i < na){
		if(d[i] > ans[i]){
			memcpy(ans,d,sizeof(d));
			na=nd;
			return;
		}else if(d[i] < ans[i]) {
			return;
		}
		i++;
	}

}

int main()
{
  // ?????????
  cin >> n;
  int ls,rs;
  cin >> ls;
  cin >> rs;
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].l;
  	cin >> nodes[i].r;
  }
  
  sort(nodes,nodes+n,cmp);
  
  c[0]=1;
  cheng(ls);
  for(int i = 0; i < n; i++){
  	div(nodes[i].r);
  	cheng(nodes[i].l);
  	process();
  }
  
  if(na == 0 && ans[na] == 0){
  	cout << 0;
  	return 0;
  }
  
  for(int i = 0; i < na; i++){
  	cout << ans[i];
  }
  return 0;
}
