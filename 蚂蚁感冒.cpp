#include <bits/stdc++.h>
using namespace std;

int n;
int m[100];

int main()
{
  // 请在此输入您的代码
  cin >> n;
  int t;
  int s;
  for(int i = 0; i < n; i++){
  	cin >> t;
  	m[abs(t)] = t;
  	if(i == 0){
  		s = abs(t);	
	}
  }
  int ans = 1;
  
  if(m[s] < 0){
  	for(int i = 0; i < s; i++){
	  	if(m[i] > 0){
	  		ans++;
		  }
	  }
  	if(ans == 1){
  		cout << 1;
  		return 0;
	  }
	  for(int i = s+1; i < 100; i++){
	  	if(m[i] < 0){
	  		ans++;
		  }
	  }
  }else{
  	for(int i = s+1; i < 100; i++){
	  	if(m[i] < 0){
	  		ans++;
		  }
	  }
	  if(ans == 1){
  		cout << 1;
  		return 0;
	  }
	  for(int i = 0; i < s; i++){
	  	if(m[i] > 0){
	  		ans++;
		  }
	  }
  }
  
  
  cout << ans;
  return 0;
}
