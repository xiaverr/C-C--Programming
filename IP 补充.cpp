#include <bits/stdc++.h>
using namespace std;

int cnt[30];

int main()
{
  // ?????????
  string line;
  for(int i = 0; i < 20; i++){
  	cin >> line;
  	for(int j = 0; j < line.length(); j++){
  		char c = line[j];
  		cnt[c-'A']++;
	}
  }
  
  int maxV = cnt[0];
  int z = 0;
  for(int i = 1; i < 26; i++){
  	if(cnt[i] > maxV){
  		z = i;
  		maxV = cnt[i];
	}
  }
  
  cout << maxV;
  return 0;
}
