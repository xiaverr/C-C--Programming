#include <bits/stdc++.h>
using namespace std;

string line;

int main()
{
  // ?????????
  getline(cin,line);
  int cnt = 0;
  for(int i = 0; i < line.length(); i++){
  	if(line[i] == '6'){
  		cnt++;	
	}else{
		if(cnt > 9){
			cout << 27;
		}else if(cnt > 3){
			cout << 9;
		}else{
			for(int j = 0; j < cnt; j++){
				cout << 6;
			}
		}
		cout << line[i];
		cnt = 0;
	}
  }
  if(cnt > 9){
	cout << 27;
  }else if(cnt > 3){
	cout << 9;
  }else{
	for(int j = 0; j < cnt; j++){
		cout << 6;
	}
  }
  return 0;
}
