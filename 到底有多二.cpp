#include <bits/stdc++.h>
using namespace std;

string line;
bool isFu,isOu;
int main()
{
  // ?????????
  cin >> line;
  
  if(line[0]=='-'){
  	isFu = true;
  } 
  
  if(line[line.length()-1]%2==0){
  	isOu = true;
  }
  
  int s = 0;
  int t = 0;
  
  for(int i = 0; i < line.length(); i++){
  	if(line[i]=='2'){
  		t++;
		s++;	
	}else if(line[i] >= '0' && line[i] <= '9'){
		s++;
	}
  }
  
  double res = (double)t/s;
  
  if(isFu){
  	res*=1.5;
  }
  
  if(isOu){
  	res*=2;
  }
  
  res*=100;
  
  printf("%.2f%%",res);
  
  return 0;
}
