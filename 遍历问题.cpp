#include <bits/stdc++.h>
using namespace std;

string pre;
string hou;
set<char> s;
int main()
{
  // 请在此输入您的代码
  cin >> pre;
  cin >> hou;
  int length =  hou.length();
  int i = 0;
  int j = length-1;
  long long ans = 1;
  for(int i = 0; i < length-1; i++){
  	for(int j = length-1; j > 0; j--){
  		if(pre[i] == hou[j] && pre[i+1] == hou[j-1]){
  			ans*=2;	
		}
	}
  }
  
  cout << ans;
  
  
  return 0;
}
