#include <bits/stdc++.h>
using namespace std;

int a[2005];
int b[2005];
int lenA,lenB;
int res[20050];
string line;

int main()
{
  int k = 0;
  
  cin >> line;
  lenA = line.length();
  for(int i = lenA-1; i >= 0; i--){
	a[k] = line[i]-'0';
	k++;
  } 
  
  k = 0;
  
  cin >> line;
  lenB = line.length();
  for(int i = lenB-1; i >= 0; i--){
	b[k] = line[i]-'0';
	k++;
  } 
  
  
  for(int i = 0;i < lenA; i++){
  	for(int j = 0; j < lenB; j++){
  		res[i+j] += a[i]*b[j];
	} 
  }
  
  for(int i = 0;i < lenA+lenB-1; i++){
  	res[i+1] += res[i]/10;
  	res[i]%=10;
  }
  
  
  int end = lenA+lenB-1;
  while(end > 0 && res[end] ==0){
  	end--;
  }
  
  for(int i = end; i >= 0; i--){
  	cout << res[i];
  } 
  return 0;
}
