#include <bits/stdc++.h>
using namespace std;

int n;
int z[100];
int x[100];
int k;
int ans[50];

struct Node{
	int v;
	int l;
	int r;
} tree[100];

int process(int l1, int r1, int l2, int r2){
	if(l1 < 0 || r1 < 0 || l2 < 0 || r2 < 0 || l1 >= n || r1 >= n || l2 >= n || r2 >= n){
		return 0;
	}
	if(l1 > r1){
		return 0;
	}
	
	if(l2 > r2){
		return 0;
	}
	
	int s = x[l2];
	int i = l1;
	for(; i <= r1; i++){
		if(z[i] == s){
			break;
		}
	}
	
	tree[s].v = s;
	tree[s].l = process(l1,i-1,l2+1,l2+1+(i-l1-1));
	tree[s].r = process(i+1,r1,l2+1+(i-l1-1)+1,r2);
	return s;
}


void change(int s){
	
	if(s == 0){
		return;
	}

	int t = tree[s].l;
	tree[s].l = tree[s].r;
	tree[s].r = t;
	change(tree[s].l);
	change(tree[s].r);
}

int main()
{
  // ?????????
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> z[i];
  }
  
  for(int i = 0; i < n; i++){
  	cin >> x[i];
  }
  
  int s = process(0,n-1,0,n-1);
  
  
  
  change(s);
  
  queue<int> q;
  q.push(s);
  
  while(q.size()){
  	int node = q.front();
  	q.pop();
  	ans[k] = node;
  	k++;
  	
  	if(tree[node].l!=0){
  		q.push(tree[node].l);
	}
	
	if(tree[node].r!=0){
  		q.push(tree[node].r);
	}
  	
  }
  
  
  for(int i = 0; i < k-1; i++){
  	cout << ans[i] << " ";
  }
  cout << ans[k-1];
  
  return 0;
}
