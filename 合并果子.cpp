#include <bits/stdc++.h>
using namespace std;

int n;
priority_queue<int, vector<int>, greater<int>> pq;

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  // ?????????
  
  cin >> n;
  int t = 0;
  for(int i = 0; i < n; i++){
  	
  	cin >> t;
  	pq.push(t);
  }
  
  
  int res = 0;
  
  int a=0;
  int b = 0;
  int c = 0;
  for(int i = n-2; i >=0; i--){
  	a = pq.top();
  	pq.pop();
  	b = pq.top();
  	pq.pop();
  	c = a+b;
  	res += c;
  	pq.push(c);
  }
  
  
  
  cout << res;
  
  return 0;
}
