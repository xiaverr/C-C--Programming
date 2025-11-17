#include <bits/stdc++.h>
using namespace std;

int n,m;
int p[1000005];

set<int> s;

bool check(int mid){
	
	s.clear();
	
	for(int i = 0; i < mid; i++){
		s.insert(p[i]);
	}
	
	if(s.count == m){
		return true;
	}
	
	for(int i = 0; i < n-m; i++){
		s.erase(p[i]);
	}
	
}

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  for(int i = 0; i < n; i++){
  	cin >> p[i];
  }
  int l = 1;
  int r = n;
  
  while(l <= r){
  	int mid = (l+r)/2;
  	
  	
  	
  }
  
  return 0;
}
