#include <bits/stdc++.h>
using namespace std;

int n;
string num[25];

bool cmp(string x, string y){
	
	return x+y > y+x;
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	
  	cin >> num[i];
  	
  }
  
  sort(num, num+n, cmp);
  
  for(int i = 0; i < n; i++){
  	
  	cout << num[i];
  	
  }
  
  return 0;
}
