#include <bits/stdc++.h>
using namespace std;

int cnt[30];
string input;

bool isZhi(int a){
	
	for(int i = 2; i < sqrt(a); i++){
		
		if(a % i == 0){
			return false;
		}
	}
	
	return true;
	
}

int main()
{
  // ?????????
  cin >> input;
  
  for(int i = 0; i < input.size(); i++){
  	
  	cnt[input[i]-'a']++; 
  	
  }
  
  int maxV = cnt[0];
  int minV = 200000;
  for(int i = 1; i < 26; i++){
  	
  	if(cnt[i] > maxV){
  		maxV = cnt[i];	
	}
	
	if(cnt[i] != 0 && cnt[i] < minV){
		minV = cnt[i];
	}
  	
  }
  
  if(isZhi(maxV-minV)){
  	
  	cout << "Lucky Word" << endl;
  	cout << maxV-minV;
  	
  }else {
  	cout << "No Answer" << endl;
  	cout << 0;
  }
  
  
  
  return 0;
}
