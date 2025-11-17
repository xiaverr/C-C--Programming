#include <bits/stdc++.h>
using namespace std;

int a[62505];

int main()
{
  // 请在此输入您的代码
  char res;
  
  res=getchar();
  int index = 0;
  while(res != 'E'){
  	
  	if(res == 'W'){
  	
	  a[index] = 1;	
	  index++;
	}else if(res == 'L'){
	  a[index] = 2;	
	  index++;
		
	}
  	res = getchar();
  	
  }
 
  int w = 0;
  int l = 0;
  for(int i = 0; i < index; i++){
  	
  	if(a[i] == 1){
		w++;
	}else if(a[i] == 2){
		l++;
	}
		
	if((w >= 11&&w - l >= 2)||(l >= 11&&l - w >= 2)){
		cout << w << ":" << l << endl;
		w = 0;
		l = 0;
	}
  
  	
  }
  cout << w << ":" << l << endl;
  cout << endl;
  
  w = 0;
  l = 0;
  for(int i = 0; i < index; i++){
  	if(a[i] == 1){
		w++;
	}else if(a[i] == 2){
		l++;
	}
		
	if((w >= 21&&w - l >= 2)||(l >= 21&&l - w >= 2)){
		cout << w << ":" << l << endl;
		w = 0;
		l = 0;
	}
  	
  }
  cout << w << ":" << l << endl;
  
  return 0;
}
