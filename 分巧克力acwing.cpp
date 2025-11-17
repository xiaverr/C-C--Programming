#include <bits/stdc++.h>
using namespace std;

int n,k;

struct Node{
	int w;
	int h;
}nodes[100005];

bool check(int t){
	int num = 0;
	
	for(int i = 0; i < n; i++){
		num+=(nodes[i].w/t)*(nodes[i].h/t);
	}
	
	if(num >= k){
		return true;
	}else{
		return false;
	}
}

int main()
{
  // ?????????
  cin >> n;
  cin >> k;
  int r = 0;
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].h;
  	cin >> nodes[i].w;
  	r = max(max(r,nodes[i].h),nodes[i].w);
  }
  
  int l = 1;
  
  while(l < r){
  	int mid = (l+r+1)/2;
  	if(check(mid)){
  		l=mid;
	}else{
		r = mid-1;
	}
  }
  
  cout << l;
  return 0;
}
