#include <bits/stdc++.h>
using namespace std;

int a[2005]; 
int b[2005];
int res[2000005];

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
  
  for(int i = 0; i < la; i++){
  	for(int j = 0; j < lb; j++){
  		res[i+j] += a[i]*b[j];	
	}
  }
  
  for(int i = 0; i <= la+lb-2; i++){
  	res[i+1] += res[i]/10;
  	res[i] = res[i]%10;
  }

  int end = la+lb-1;
  while(res[end] == 0 && end > 0){
  	end--;
  }
  
  for(int i = end; i >= 0; i--){
  	cout << res[i];
  }
  
  
  return 0;
}
