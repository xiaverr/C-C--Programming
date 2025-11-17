#include <bits/stdc++.h>
using namespace std;

int n,m;
int cnt[2000000];

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  
  for(int i = 0; i < m; i++){
  	
  	cin >> cnt[i];
  	
  }
  
  sort(cnt,cnt + m, cmp);
  
  for(int i = 0; i < m-1; i++){
  	
  	cout <<  cnt[i] << " ";
  	
  }
  
  cout << cnt[m-1];
  
  return 0;
}
