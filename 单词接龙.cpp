#include <bits/stdc++.h>
using namespace std;

int n; 

string w[25];
int v[25];

int res = 0;

void process(string s, string l){
	
	int flag = true;
	
	for(int i = l.size()-1; i >= 0; i--){
		string t = l.substr(i,l.size()-i);
		for(int j = 0; j < n; j++){
			
			if( v[j] >0 &&  w[j].find(t) == 0){
				flag = false;
				v[j]--;
				process(s+w[j].substr(t.size(),w[j].size()-t.size()),w[j]);
				v[j]++;
			
			}
			
		}
		
	}
	
	if(flag){
		int size = s.size();
		res = max(res,size);
		
	}
	
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> w[i];
  }
  
  string st = "";
  cin >> st;
  
  for(int i = 0; i < 25; i++){
  	v[i] = 2;
  }
  
  process(st,st);
  cout << res;
  
  return 0;
}
