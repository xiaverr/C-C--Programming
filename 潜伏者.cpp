#include <bits/stdc++.h>
using namespace std;

string mi;
string yuan;
char rule[30];
char rule1[30];
string target;

int main()
{
  // ?????????
  
  cin >> mi;
  cin >> yuan;
  cin >> target;
  
  for(int i = 0; i < mi.size(); i++){
  	
  	if(rule[mi[i]-'A'] != 0 && rule[mi[i]-'A'] != yuan[i]){	
  		cout << "Failed";
		return 0;	
	}
	
	if(rule1[yuan[i]-'A'] != 0 && rule1[yuan[i]-'A'] != mi[i]){	
  		cout << "Failed";
		return 0;	
	}
	
	rule[mi[i]-'A'] = yuan[i];
  	rule1[yuan[i]-'A'] = mi[i];
  }
  
  for(int i = 0; i < 26; i++){
  	
  	if(rule[i] == 0){
 		cout << "Failed";
		return 0;
	
	}
  }
  
  for(int i = 0; i < target.size(); i++){
  	
  	target[i] = rule[target[i]-'A'];
  	
  	
  }
  
  cout << target;
  
  return 0;
}
