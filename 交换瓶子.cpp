#include <bits/stdc++.h>
using namespace std;

int n;
map<int,int> maps;
map<int,int> m;
int main()
{
  // 请在此输入您的代码
  cin >> n;
  int t;
  for(int i = 1; i <= n; i++){
  	cin >> t;
  	maps.insert(pair<int, int>(t, i));
  	m.insert(pair<int, int>(i, t));
  }
  long long ans = 0;
  for(int i = 1; i <= n; i++){
  	int j = maps.find(i)->second;
  	if(j!=i){
  		ans++;
  	
  		int k = m.find(i)->second;
  		maps.erase(i);
  		m.erase(i);
  	
  		maps[k]=j;
  		m[j]=k;
  		
  
	}else{
		maps.erase(i);
  		maps.erase(i);
	} 
  }
  cout << ans;
  return 0;
}
