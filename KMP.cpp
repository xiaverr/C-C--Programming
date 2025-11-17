#include <bits/stdc++.h>
using namespace std;

string s1,s2;

int next1[1000005];

int main()
{
  // ?????????
  
  cin >> s1;
  cin >> s2;
  
  next1[0] = -1;
  next1[1] = 0;
  int i = 2;
  int cn = 0;
  
  while(i <= s2.length()){
  	
  	if(s2[cn] == s2[i-1]){
  		next1[i] = cn+1;
		cn++;
		i++;	
	}else if(cn > 0){
		cn = next1[cn];
	}else{
		next1[i] = 0;
		i++;
	}
  	
  }
  
  int x = 0;
  int y = 0;
  
  while(x < s1.length() && y < s2.length()){
  	
  	if(s1[x] == s2[y]){
  		x++;
		y++;	
	}else if(y == 0){
		x++;
	}else{
		y=next1[y];
	}
  	
  	
  	if(y >= s2.length()){
  		cout << x-s2.length()+1 << endl;
		y = next1[y];	
	}
  }
  
  for(int j = 1; j <= s2.length(); j++){
  	cout << next1[j] << " ";
  }
  
  return 0;
}
