#include <bits/stdc++.h>
using namespace std;

string line;
stack<int> cnt;
int number;
int main()
{ 
  cin >> line;
  
  for(int i = 0; i < line.length()-1; i++){
  	if(line[i] <= '9' && line[i] >= '0'){
  		number*=10;
		number+=line[i]-'0';	
	}else if(line[i] == '.'){
		cnt.push(number);
		number= 0;
	}else{
		
		int a = cnt.top();
		cnt.pop();
		int b = cnt.top();
		cnt.pop();
		int c = 0;
		if(line[i] == '+'){
			c = a+b;
		}else if(line[i] == '-'){
			c = b-a; 
		}else if(line[i] == '*'){
			c = a*b;
		}else{
			c = b/a;
		}
		cnt.push(c);
	}
  }
  int ans = cnt.top();
  printf("%d", ans);
  return 0;
}

