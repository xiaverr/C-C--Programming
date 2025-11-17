#include <bits/stdc++.h>
using namespace std;
string line; 
int next1[1000005];
int main()
{
  // 请在此输入您的代码
  int L;
  cin >> L;
  cin >> line;
  int i = 2;
  int cn = 0;
  next1[0] = -1;
  next1[1] = 0;
  while(i <= line.length()){
  	
  	if(line[cn] == line[i-1]){
  		next1[i] = cn+1;	
  		i++;
  		cn++;
	}else if(cn > 0){
		cn = next1[cn];
	}else{
		next1[i]=0;
		i++;
	}
  	
  }
  

  
	cout << line.length()-next1[line.length()];

  
  return 0;
}
