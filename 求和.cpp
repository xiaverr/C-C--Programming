#include <bits/stdc++.h>
using namespace std;

int n,m;

vetor<vetor<int>> v;

int c[100005];

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= n; i++){
  	cin >> c[i];
  }
  
  int color=0;
  for(int i = 1; i <= n; i++){
  	cin >> color;
  	
  	
  	if(i%2==0){
  		v[color*2].push(c[i]);	
	}else {
		v[color*2+1].push(c[i]);	
	}
  	
  	
  }
  
  int res  = 0;
  for(int i = 2; i <= m*2; i++){
  	for(int j = 0; j < v[i].size();j++){
  		for(int k = j; k < v[i].size();k++){
  			res = res + ()
		}	
	}
  }
  
  
  return 0;
}
