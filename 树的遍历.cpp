#include <bits/stdc++.h>
using namespace std;

int n;
int h[50]; 
int z[50];
struct Node{
	int v;
	int l;
	int r;
}tree[50];

int process(int l1, int r1, int l2, int r2){
	
	if(l1 > r1 || l2 > r2){
		return 0;
	}
	
	int s = h[r1];
	int i = l2;
	for(; i <= r2; i++){
		if(z[i] == s){
			break;
		}
	}
	
	tree[s].l = process(l1,l1+(i-l2-1),l2,i-1);
	tree[s].r = process(l1+(i-l2),r1-1,i+1,r2);
	tree[s].v = s;
	
	return s;
	
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> h[i];
  }
  
  for(int i = 0; i < n; i++){
  	cin >> z[i];
  }
  
  int s = process(0,n-1,0,n-1);
  
  queue<int> q;
  
  q.push(s);
  int k = 0;
  int ans[50] = {0};
  while(q.size()){
  	int a = q.front();
  	q.pop();
  	ans[k] = a;
  	k++;
  	if(tree[a].l != 0){
  		q.push(tree[a].l);
	}
  	if(tree[a].r != 0){
  		q.push(tree[a].r);
	}
  	
  }
  
  for(int i = 0; i < k-1; i++){
  	cout << ans[i] << " ";
  }
  
  cout << ans[k-1];
  
  return 0;
}
