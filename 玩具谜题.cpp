#include <bits/stdc++.h>
using namespace std;

int n,m;

struct Node{
	int o;
	string name;
} p[100005]; 

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  
  for(int i = 0; i < n; i++){
  	cin >> p[i].o;
  	cin >> p[i].name;
  }
  
  int t;
  int s;
  int cur = 0;
  for(int i = 0; i < m; i++){
  	cin >> t;
  	cin >> s;
  	
  	if(p[cur].o == 0 && t == 0){
  		cur = (cur-s+n)%n;	
	}else if(p[cur].o == 0 && t == 1){
		cur = (cur+s)%n;	
	}else if(p[cur].o == 1 && t == 0){
		cur = (cur+s)%n;
	}else if(p[cur].o == 1 && t == 1){
		cur = (cur-s+n)%n;
	}
  }
  
  cout << p[cur].name;
  
  return 0;
}
