#include <bits/stdc++.h>
using namespace std;

int to(char c){
	
	return c-'0';
	
}

int main()
{
  // ?????????
  
  string x;
  cin >> x;
  
  long long t = to(x[0]) + to(x[2])*2 + to(x[3])*3 + to(x[4])*4 + to(x[6])*5 + to(x[7])*6 + to(x[8])*7 + to(x[9])*8 + to(x[10])*9;
  
  int mo = t % 11;
  
  if(mo >= 10 && x[12] == 'X'){
  	cout << "Right";
  }else if(x[12] == (char)(mo+'0')){
  	cout << "Right";
  }else {
  
  	
  	if(mo >= 10){
  			x[12] = 'X';
	}else {
			x[12] = (char)(mo+'0');
	}
	cout << x;
  }
  
  return 0;
}
