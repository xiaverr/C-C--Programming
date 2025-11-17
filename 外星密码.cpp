#include <bits/stdc++.h>
using namespace std;

string input;

stack<int> n;


string process(int l, int r){
	
	if(l >= r){
		return "";
	}
	stack<int> s;
	string res = "";
	

	for(int i = l; i <= r; i++){
		
		if(s.size() == 0 && input[i] >= 'A' && input[i] <= 'Z'){
			
			res+=input[i];
			
 		}else if(s.size() == 0 && input[i] >= '0' && input[i] <= '9'){
 			
 			int index = 0;
 			int cnt[20]={0};
			while(input[i] >= '0' && input[i] <= '9'){
				cnt[index] = input[i] - '0';
				i++;
				index++;
			}
			int wei = 1;
			int num = 0;
			while(index > 0){
				num += cnt[index-1]*wei;
				wei*=10;
				index--;
			}
			
			n.push(num);
			i--;
 			
		}else if(input[i] == '['){
 			s.push(i);
		}else if(input[i] == ']'){
			int t = s.top();
			s.pop();
			if(s.size() == 0){
				res += process(t+1,i-1);
			}
			
		}
		
	}
	
	
	string result = ""; 
	
	int count = 1;
	if(n.size() > 0){
		count = n.top();
		n.pop();
	}
	for(int i = 0; i < count; i++){
		result += res;
	}
	
	return result;
}

int main()
{
  // 请在此输入您的代码
  
  cin >> input;
  
  cout << process(0,input.size()-1);
  
  return 0;
}
