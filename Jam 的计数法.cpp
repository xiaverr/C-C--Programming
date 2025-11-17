#include <bits/stdc++.h>
using namespace std;

int l,r,n;

char res[30];
int c;
void process(int index,int p){
	if(c > 4){
		return;
	}
	if(index > n){
		if(c <= 4){
			for(int i = 1; i <= n; i++){
				cout << res[i];
			}
			cout << endl;
			c++;
			process(index-1,res[index-1]-'a'+1);
			
		}else {
			process(index-1,res[index-1]-'a'+1);
		}
	}
	if(index <= 0){
		return ;
	}
	
	if(p < r){
		
		res[index] = (char)(p+'a');
		process(index+1,p+1);
	}else {
		process(index-1,res[index-1]-'a'+1);
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> l;
  cin >> r;
  cin >> n;
  string input;
  cin >> input;
  for(int i = 1; i <= input.size(); i++){
  	res[i] = input[i-1];
  }
  
  process(n,res[n]-'a'+1);
  
  return 0;
}
