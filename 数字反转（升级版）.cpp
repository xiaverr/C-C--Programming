#include <bits/stdc++.h>
using namespace std;

string line;
char ans[50];
int k = 0;
int a;
int main()
{
  cin >> line;
  if(line=="0"){
  	printf("0");
  	return 0;
  }
  for(int i = 0; i < line.length(); i++){
  	if(line[i] >= '0' && line[i] <= '9'){
  		ans[k] = line[i];
		k++;
	}else{
		bool f = true;
		for(int j = k-1; j >= 0; j--){
			if(f && ans[j] == '0'){
				
			}else{
				f = false;
				printf("%c", ans[j]);
			}
			
		}
		if(f){
			printf("0");
		}
		if(line[i] == '.' || line[i] == '/'){
			k = 0;
			a = 1;
		}
		if(line[i] == '%'){
			k = 0;
		}
		printf("%c", line[i]);
	}
  }
  bool f = true;
  int end = 0;
  if(a){
  	while(ans[end]=='0'){
  		end++;
	}
  }
  for(int j = k-1; j >= end; j--){
	if(f && ans[j] == '0'){
		
	}else{
		f = false;
		printf("%c", ans[j]);
	}		
  }
  if(a && f){
	printf("0");
  }
  return 0;
}

