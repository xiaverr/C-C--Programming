#include <bits/stdc++.h>
using namespace std;

int k;

int main()
{
  // 请在此输入您的代码
  cin >> k;
  string line;
  cin >> line;
  int i = 1;

  while(line!="End"){
  	if(i%(k+1)==0){
  		cout << line << endl;
  		i++; 
  		cin >> line;
  		continue;
	}
  	if(line=="ChuiZi"){
  		printf("%s\n","Bu");
	}else if(line=="JianDao"){
		printf("%s\n","ChuiZi");
	}else if(line=="Bu"){
		printf("%s\n","JianDao");
	}
  	i++; 
  	cin >> line;
  }
  
  return 0;
}
