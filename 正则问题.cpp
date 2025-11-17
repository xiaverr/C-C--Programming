#include <bits/stdc++.h>
using namespace std;

string line;

int process(int l, int r){
	stack<int> q;
	q.push(0);
	int i = l;
	while(i <= r){
		if(line[i]=='|'){
			q.push(0);
			i++;
		}else if(line[i]=='x'){
			int n = q.top();
			q.pop();
			n++;
			q.push(n);
			i++;
		}else if(line[i]=='('){
			stack<int> k;
			int s = i;
			k.push(i);
			i++;
			while(k.size()){
				if(line[i] == '('){
					k.push(i);
				}else if(line[i] == ')'){
					k.pop();
				}
				i++;
			}
			
			int n = q.top();
			q.pop();
			n+=process(s+1,i-2);
			q.push(n);
		}
		
	}
	int res = 0;
	while(q.size()){
		int n = q.top();
		q.pop();
		res = max(n,res);
	}
	return res;
	
}

int main()
{
  // 请在此输入您的代码
  cin >> line;
  
  cout << process(0,line.length()-1);
  
  
  return 0;
}
