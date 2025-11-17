#include <bits/stdc++.h>
using namespace std;

set<int> s;

int main()
{
  // 请在此输入您的代码
  int c;

  while(cin >> c){
  	
  	if(c != ' '){
  		s.insert(c);	
	}
  	
  }
   
   long long res = 0;
   set<int>::iterator it;
   for(it = s.begin();it != s.end();it++){
   		res += (*it)*(pow(2,s.size()-1));
   } 
   
  cout << res;
  return 0;
}
