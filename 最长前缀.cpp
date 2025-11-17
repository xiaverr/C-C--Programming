#include <bits/stdc++.h>
using namespace std;

set<string> s;
int dp[200005];

int main()
{
  // ?????????
  string line;
  while (true){
  	cin>>line;
  	if(line == "."){
  		break;	
	}
  	s.insert(line);
  	
  }
  
  string t="";
  string tp;
  while (cin>>tp){
		t=t+tp;//????????? 
  }
  int i = 0;
  int cn = i;
 
  while(i < t.length()){
  	if(i-cn+1 > 10){
  		i++;
		cn=i;
		continue;	
	}
  	string cur = t.substr(cn,i-cn+1);
	
	if(cn == 0){
		if(s.count(cur) != 0){
			dp[i]=1;
			i++;
			cn=i;
		}else{
			dp[i]=0;
			i++;
			cn=i;
		}
	}else{
		if(s.count(cur) != 0){
			if(dp[cn-1]!= 0){
				dp[i] = 1;
				i++;
				cn = i;
			}else{
				cn--;
			}
		}else{
			cn--;
		}
	}
	
	
  }
  
  for(int j = t.length()-1; j >= 0; j--){
  	if(dp[j]!=0){
  		cout << j+1;
		return 0;
	}
  }
  
  cout << 0;
  return 0;
}
