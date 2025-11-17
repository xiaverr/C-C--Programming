#include <bits/stdc++.h>
using namespace std;

int n;
int length,m;
string s;
int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	
  	cin >> length;
  	cin >> m;
  	cin >> s;
  	
  	int na = 0;
  	int nb = 0;
  	
  	for(int j = 0; j < length; j++){
  		if(s[j] == 'A'){
  			na++;	
		}else{
			nb++;
		}
	}
	
	int ans1 = s-nb;
	int ans2 = s-na;
	
	if(ans1 == 0){
		cout << 0 << endl;
	}
  	
  }
  
  return 0;
}
