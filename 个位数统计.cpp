#include <bits/stdc++.h>
using namespace std;

char n;
int cnt[20];
int main()
{
  // ???¨²¡ä?¨º?¨¨??¨²¦Ì?¡ä¨²??
  string line;
  cin >> line;
  
  for(int i = 0; i < line.length(); i++){
  	int a = line[i]-'0';
  	cnt[a]++;
  }

  
  for(int i = 0; i <= 9; i++){
  	if(cnt[i] == 0){
  		continue;
	  }
  	cout << i << ":" << cnt[i]<<endl;
  }
  
  return 0;
}
