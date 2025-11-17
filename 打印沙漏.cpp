#include <bits/stdc++.h>
using namespace std;

int n;
char c; 
int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> c;
  
  n--;
  int i = 0;
  int s = 3;
  while(n-(s*2) >= 0){
  	i++;
  	n-=(s*2);
  	s+=2;
  }
  
  s-=2;
  int m = s;
  for(int k = 0; k <= i; k++){
  	int z = (s-m)/2;
  	for(int a = 0; a < z; a++){
  		cout << " ";	
	}
	for(int a = 0; a < m; a++){
		cout << c;
	}
	
	cout << endl;
	m-=2;
  }
  m+=4;
  for(int k = 0; k < i; k++){
  	int z = (s-m)/2;
  	for(int a = 0; a < z; a++){
  		cout << " ";	
	}
	for(int a = 0; a < m; a++){
		cout << c;
	}
	
	cout << endl;
	m+=2;
  }
  cout << n;
  
  return 0;
}
