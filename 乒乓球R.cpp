#include <bits/stdc++.h>
using namespace std;
int n;
char w[2500*26];
char c;
int a,b,d;
int main()
{
  cin >> c;
  while(c != 'E'){
  	w[n] = c;
	n++; 
	cin >> c;
  }
  a = 0;
  b = 0;
  d = 0;
  for(int i = 0; i < n; i++){
  	d++;
  	if(w[i] == 'W'){
  		a++;	
	}else{
		b++;
	}
	if((a >= 11 || b >= 11) && abs(a-b) >= 2){
		cout << a << ":" << b << endl;
		a = 0;
		b = 0;
		d = 0;
	}
  }
  cout << a << ":" << b << endl;
  a = 0;
  b = 0;
  d = 0;
  cout << endl;
  for(int i = 0; i < n; i++){
  	d++;
  	if(w[i] == 'W'){
  		a++;	
	}else{
		b++;
	}
	if((a >= 11 || b >= 11) && abs(a-b) >= 2){
		cout << a << ":" << b << endl;
		a = 0;
		b = 0;
		d = 0;
	}
  }
  cout << a << ":" << b << endl;
  
  
  return 0;
}
