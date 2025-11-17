#include <bits/stdc++.h>
using namespace std;

int res[4005];
int a[2005];
int b[2005];

int main()
{
  // 请在此输入您的代码
  string at;
  string bt;
  cin >> at;
  cin >> bt;
  int i = 1;
  while(i <= at.size()){
  	a[i] = int(at[i-1]-'0');
  	i++;
  }
  int j = 1;
  while(j <= bt.size()){
  	b[j] = int(bt[j-1]-'0');
  	j++;
  
  }
  
  for(int i1 = i-1; i1 > 0 ; i1--){
  	
  	for(int j1 = j-1; j1 > 0; j1--){
  		
  		res[(i-i1)+(j-j1)-1] += a[i1] * b[j1];
  		
	  }
  	
  }
  
  
  
  for(int k = 1; k < 4005; k++){
  	
  	res[k+1] += res[k]/10;
  	res[k] = res[k]%10;
  	
  }
  
  int end = 4004;
  for(;end > 0; end--){
  	if(res[end] > 0){
  		break;	
	}
  }
  
  if(end == 0){
  	
  	cout << 0;
  	return 0;
  }
  
  
  for(int k = end; k > 0; k--){
  	
  	cout << res[k];
  }
  
  
  return 0;
}
