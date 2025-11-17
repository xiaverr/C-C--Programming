#include <bits/stdc++.h>
using namespace std;

int p1,p2,p3;

string t; 
string ans="";
void process(int s, int e){
	
	
	if(p1 == 1){
		
		if(p3 == 1){
			
			int sc = t[s]+1;
			int ec = t[e]-1;
			for(int i = sc; i <= ec; i++){
				
				for(int j = 0; j < p2; j++){
					ans+=(char)i;
				}
				
			}
			
		}else{
			int sc = t[e]-1;
			int ec = t[s]+1;
			for(int i = sc; i >= ec; i--){
				
				for(int j = 0; j < p2; j++){
					ans+=(char)i;
				}
				
			}
		}
		
	}else if(p1 == 2){
		
		int sc = t[s]+1;
		
		
		if(sc >= '0' && sc <= '9'){
			
			if(p3 == 1){
				sc = t[s]+1;
				int ec = t[e]-1;
				for(int i = sc; i <= ec; i++){
				
					for(int j = 0; j < p2; j++){
						ans+=(char)(i);
					}
				
				}
			}else{
				sc = t[e]-1;
				int ec = t[s]+1;
				for(int i = sc; i >= ec; i--){
				
					for(int j = 0; j < p2; j++){
						ans+=(char)(i);
					}
				
				}
			}
		}else{
			if(p3 == 1){
				sc = t[s]+1;
				int ec = t[e]-1;
				for(int i = sc; i <= ec; i++){
				
					for(int j = 0; j < p2; j++){
						ans+=(char)(i-32);
					}
				
				}
			}else{
				sc = t[e]-1;
				int ec = t[s]+1;
				for(int i = sc; i >= ec; i--){
				
					for(int j = 0; j < p2; j++){
						ans+=(char)(i-32);
					}
				
				}
			}
		}
		
		
		
	}else{
		
		int sc = t[s]+1;
			int ec = t[e]-1;
			for(int i = sc; i <= ec; i++){
				
				for(int j = 0; j < p2; j++){
					ans+='*';
				}
				
			}
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> p1;
  cin >> p2;
  cin >> p3;
  cin >> t;
  
  char last = '\0';
  int li = -1;
  int flag=false;
  char cur;
  for(int i = 0; i < t.size(); i++){
  	
  	cur = t[i];
  	
  	if(flag){
  		if(cur > last && ((cur >= '0' && cur <= '9' && last >= '0' && last <= '9') || (cur >= 'a' && cur <= 'z' && last >= 'a' && last <= 'z'))){
  			process(li,i);	
  			ans+=cur;
  			flag=false;
		}else{
			flag=false;
			ans+="-";
			ans+=cur;
		}	
	}else{
		if(cur != '-'){
			last = cur;
			li=i;
			ans+=cur;
		}
		
		if(cur== '-'){
	  		flag = true;	
		}
		
	}
  	
  	
	
	if(cur != '-'){
			last = cur;
			li=i;
			
	} 
  	
  }
  
  
  if(cur == '-'){
  	ans+='-';
  }
  
  cout << ans;
  
  return 0;
}
