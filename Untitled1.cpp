#include <bits/stdc++.h>
using namespace std;

int n,m;
string target;

queue<string> q;

int cnt[10005];

int count = 0;

string res;

void process(int index,string r){
	
	if(index > m){
		count++;
		if(count == m){
			res = r;
		} 
	}
	
	int start = target[index]-'0';
	
	for(int i = start; i <= n;i++){
		process(index+1,r+(char)(i+"0"));
	}
	
}

int main()
{
	
  cin >> n;
  cin >> m;
  cin >> target;
  
  // 请在此输入您的代码
  return 0;
}
