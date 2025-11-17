#include <bits/stdc++.h>
using namespace std;

int n,m;
set<string> s;
set<string> c;

int main()
{
  // ?????????
  cin >> n;
  string line;
  for(int i = 1; i <= n; i++){
  	cin >> line;
  	s.insert(line);
  }
  
  cin >> m;
  for(int i = 1; i <= m; i++){
  	cin >> line;
  	if(s.count(line) == 0){
  		cout << "WRONG" << endl;
	}else if(c.count(line) == 0){
		cout << "OK" << endl;
		c.insert(line);
	}else{
		cout << "REPEAT" << endl;
	}
  }
  
  
  return 0;
}
