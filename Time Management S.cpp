#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int c;
	int e;
} nodes[1005]; 

bool cmp(struct Node x, struct Node y){
	return x.e < y.e;
}

bool check(int s){
	for(int i = 0; i < n; i++){
		s+=nodes[i].c;
		if(s > nodes[i].e){
			return false;
		}
	}
	
	return true;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  int l=0;
  int r=9999999;
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].c;
  	cin >> nodes[i].e;
  	r = min(r,nodes[i].e);
  }
  
  sort(nodes,nodes+n,cmp);
  
  while(l <= r){
  	
  	int mid = (l+r)/2;
  	
  	if(check(mid)){
  		l = mid+1;
	}else{
		r = mid-1;
	}
  	
  }
  
  
  cout << l-1;
  
  return 0;
}
