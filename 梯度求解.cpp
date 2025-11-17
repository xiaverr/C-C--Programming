#include <bits/stdc++.h>
using namespace std;

int n,m;
string line;
double value[105];
double value1[105];
int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  getchar();
  getline(cin, line);
  int t = 0;
  for(int i = 0; i < m; i++){
  	stack<double> s;
  	stack<double> s1;
  	memset(value,0,sizeof(value));
  	cin >> t;
  	for(int j = 1; j <= n; j++){
  		cin >> value[j];
	}
	memcpy(value1,value,sizeof(value));
	value1[t]+=0.0000001;
  	for(int j = 0; j < line.length(); j+=2){
  		if(line[j] == 'x'){
  			j++;
  			int t1 = line[j]-'0';
  			s.push(value[t1]);
			s1.push(value1[t1]);	
		}else if(line[j] == '+'){
			double opt1 = s.top();
			s.pop();
			double opt2 = s.top();
			s.pop();
			s.push(opt2+opt1); 
			
			opt1 = s1.top();
			s1.pop();
			opt2 = s1.top();
			s1.pop();
			s1.push(opt2+opt1); 
		}else if(line[j] == '-'){
			double opt1 = s.top();
			s.pop();
			double opt2 = s.top();
			s.pop();
			s.push(opt2-opt1);
			
			opt1 = s1.top();
			s1.pop();
			opt2 = s1.top();
			s1.pop();
			s1.push(opt2-opt1);
		}else if(line[j] == '*'){
			double opt1 = s.top();
			s.pop();
			double opt2 = s.top();
			s.pop();
			s.push(opt1*opt2);
			opt1 = s1.top();
			s1.pop();
			opt2 = s1.top();
			s1.pop();
			s1.push(opt2*opt1);
		}
	} 
  	double res = (s1.top()-s.top())/0.0000001;
  	cout << res << endl;	
  	
  }
  
  return 0;
}
