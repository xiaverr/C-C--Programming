#include <bits/stdc++.h>
using namespace std;

int a[505];
int b[505];

int len;

string line;

int main()
{
  
  cin >> line;
  
  int k = 0;
  
  len = max(len,(int)line.length());
  for(int i = line.length()-1; i >= 0; i--){
	a[k] = line[i]-'0';
	k++;
  } 
  cin >> line;
  k = 0;
  len = max(len,(int)line.length());
  for(int i = line.length()-1; i >= 0; i--){
	b[k] = line[i]-'0';
	k++;
  } 
  
  
  for(int i = 0;i < len; i++){
  	a[i]+=b[i];
  }
  
  for(int i = 0;i < len; i++){
  	a[i+1] += a[i]/10;
  	a[i]%=10;
  }
  int c = len;
  if(a[len]  != 0){
  	c++;
  }
  
  for(int i = c-1; i >= 0; i--){
  	cout << a[i];
  } 
  return 0;
}
