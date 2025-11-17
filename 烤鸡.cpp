#include <bits/stdc++.h>
using namespace std;

int n;
char s[15];
int res = 0;
string result="";
void process(int index, int last){
	
	if(index == 9){
		if(last > 3){
			return;
		}
		s[9] = last+'0';
		res++;
		for(int i = 0; i < 10; i++){
			result += s[i];
			result += ' ';
		}
		result +='\n';
		return;
	}
	
	
	for(int i = 1; i <= 3 && i < last; i++ ){
		s[index] = i + '0';
		process(index+1,last-i); 
	}
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  
  process(0,n);
  cout << res << endl;
  cout << result;
  
  
  return 0;
}
