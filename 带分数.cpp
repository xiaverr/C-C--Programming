#include <bits/stdc++.h>
using namespace std;

int n; 
int res = 0;

int len;
int temp[15];
int m;
int xiang;

bool isValid(int t){
	
	int j = 10;
	while(t){
		int i = t%j;
		if(temp[i] == 1){
			return false;
		}
		len++;
		temp[i] = 1;
		t = t/10;
	}
	
	return true;
}

bool isValid1(long long t){
	int temp1[20]={0};
	memcpy(temp1,temp,sizeof(temp));
	int j = 10;
	while(t){
		int i = t%j;
		if(temp1[i] == 1){
			return false;
		}
		temp1[i] = 1;
		t = t/10;
	}
	for(int k = 1; k <= 9; k++){
		if(temp1[k] == 0){
			return false;
		}
	}
	return true;
}

void process(long long i, long long t){
	if(i > m){
		long long  last = (n - xiang) * t;
		if(isValid1(last)){
			res++;
		}
		return;
	}
	
	for(int k = 1; k <= 9; k++){
		if(temp[k] == 0){
			temp[k] = 1;
			process(i+1, t*10+k);
			temp[k] = 0;
		}
	}
	
}

int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i < n; i++){
  	len=0;
  	memset(temp,0,sizeof(temp));
  	temp[0]=1;
  	if(isValid(i)){
  		xiang = i;
  		for(int j = 1; j <= 9-len; j++){
  			m = j;
  			process(1,0);
		}
	
	}
  	
  }

  cout << res << endl;
  return 0;
}
