#include <bits/stdc++.h>
using namespace std;

int wei[15]; 
int k,n;

int main()
{
  // 请在此输入您的代码
  cin >> k;
  cin >> n;
  
  int i = 0;
  int shang = n;
  while(shang){
  	wei[i] = shang%2;
  	shang = shang/2;
  	i++;
  }
  
  long long res=0;
  for(int j = 0; j < i; j++){
  	
  	res+= pow(k,j)*wei[j];
  	
  }
  
  cout << res;
  
  
  return 0;
}
