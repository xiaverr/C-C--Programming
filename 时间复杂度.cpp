#include <bits/stdc++.h>
using namespace std;

int t;
int n;
string line;
string c;
int word[300];

int main()
{
  // ?????????
  
  cin >> t;
  for(int z = 0; z < t; z++){
  	
  	cin >> n; 
  	cin >> c;
  	stack<char> s;
  	stack<int> s1;
  	memset(word,0,sizeof(word));
  	int ans=0;
  	int ceng = 0;
  	bool flag=true;
  	bool err = false;
  	for(int i = 0; i < n; i++){
  		cin >> line;
		if(line[0] == 'F'){
			
			char v;
			cin >> v;
			s.push(v);
			if(word[v-'a'] == 0){
				word[v-'a']=1;
			}else{
				
				err = true;
			}
			
			string x;
			string y;
			cin >> x;
			cin >> y;
		
			if(x == "n"){
				flag = false;
				s1.push(0);
				continue;
			}else if(y == "n" && flag){
				ceng++;
				ans = max(ans,ceng);
				s1.push(1);
			}else if( atoi(x.c_str()) >=  atoi(y.c_str())){
				flag = false;
				s1.push(0);
				continue;	
			}else{
				s1.push(0);
			} 
		}else{
			if(s.size()==0){
				err = true;
				continue;
			}
			if(s1.size()==0){
				err = true;
				continue;
			}
			char v1 = s.top();
			word[v1-'a'] = 0;
			s.pop();
			int sign = s1.top();
			s1.pop();
			ceng-=sign;
		}	
	}
	
	if(s.size() || err){
		cout << "ERR" << endl;
		continue;
	}
	
	char a = c[2];
	if(a == 'n'){
		int j = c.size()-2;
		int jin = 1;
		int res = 0;
		while(c[j]!='^'){
			res += (c[j]-'0')*jin;
			jin*=10;
			j--;
		}
		
		if(res == ans){
			cout << "Yes" << endl;
		}else{
			cout << "No" << endl;
		}
	}else{
		if(ans == 0){
			cout << "Yes" << endl;
		}else{
			cout << "No" << endl;
		}
	}
  	
  }
  
  return 0;
}
