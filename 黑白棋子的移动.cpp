#include <bits/stdc++.h>
using namespace std;

int c;


void process(int n){

	string l = "";
	string r = "";
	string e = "";
	
	if(n == 4){
		
		for(int i = 0; i < c-4;i++){
			e += "o*";
		}
		
		
		cout << "oooo****--" << e << endl;
		cout << "ooo--***o*" << e << endl;
		cout << "ooo*o**--*" << e << endl;
		cout << "o--*o**oo*" << e << endl;
		cout << "o*o*o*--o*" << e << endl;
		cout << "--o*o*o*o*" << e << endl;

		return;	
	}
	
	
	for(int i = 0; i < n; i++){
		l+='o';
		r+='*';
	}
	
	
	for(int i= 0; i < c -n; i++){
		e+="o*";
	}
	
	cout << l << r << "--" << e << endl;
	e="";
	l="";
	r="";
	for(int i = 0; i < n-1; i++){
		l+='o';
		r+='*';
	}
	for(int i= 0; i < c -n+1; i++){
		e+="o*";
	}
	cout << l << "--" << r << e << endl;
	process(n-1);
	return;
	
}

int main()
{
  // ?????????
  cin >> c;
  
  process(c);
  
  return 0;
}
