#include <bits/stdc++.h>
using namespace std;

int a[505];
int b[505]; 
int res[505]; 
int main()
{
  string line;
  cin >> line;
  int k = 0;
  int la = line.length();
  for(int i = line.length()-1; i >= 0; i--){
  	a[k] = line[i]-'0';
  	k++;
  }	
  
  k = 0;
  cin >> line;
  int lb = line.length();
  for(int i = line.length()-1; i >= 0; i--){
  	b[k] = line[i]-'0';
  	k++;
  }	
  
  int j = 0;
  while(j < la && j < lb){
  	res[j] = a[j]+b[j];
  	j++;
  }
  
  while(j < la){
  	res[j] = a[j];
  	j++;
  }
  while(j < lb){
  	res[j] = b[j];
  	j++;
  } 
  
  for(int i = 0; i < j; i++){
  	res[i+1] += res[i]/10;
  	res[i] = res[i]%10;
  }
  int end = 0;
  if(res[j] == 0){
  	end = j-1;
  }else{
  	end = j;
  }
  
  for(int i = end; i >= 0; i--){
  	cout << res[i];
  }
  
  return 0;
}
