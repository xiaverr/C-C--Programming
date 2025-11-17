#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int a;
	int b;
} nodes[100005];

int cnt[20];

bool cmp(struct Node x, struct Node y){
	return x.b < y.b;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].a >> nodes[i].b;
  	cnt[nodes[i].a]++;
  }
  
  int total = 0;
  for(int i = 0; i <= 9; i++){
  	total+=max(0, cnt[i]-n/10);
  }
  
  sort(nodes,nodes+n,cmp);
  
  long long ans = 0;
  
  for(int i = 0;total > 0 && i < n; i++){
  	
  	if(cnt[nodes[i].a] > n/10){
  		ans+=nodes[i].b;
  		cnt[nodes[i].a]--;
  		total--;
	}
  } 
  
  cout << ans;
  return 0;
}
