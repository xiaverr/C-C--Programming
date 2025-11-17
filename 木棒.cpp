#include <bits/stdc++.h>
using namespace std;

int n;

int gun[100];

int cnt[100];

int L;
int maxL;

bool cmp(int x, int y){
	return x > y;
}

bool process(int cur, int len, int i){
	
	if(len == L && cur * len == maxL){
		return true;
	}
	
	if(len == L){
		return process(cur+1, 0, 0);
	}
	
	if(len > L){
		return false;
	}
	
	for(int j = i; j < n; j++){
		
		if(cnt[j] != 0){
			continue;
		}
		cnt[j]=1;
		if(process(cur, len+gun[j], j+1)){
			return true;
		}
		cnt[j]=0;
		if(len == 0){
			return false;
		}
		
		if(len+gun[j] == L){
			return false;
		}
		
		int k = j;
		while(k < n && gun[k] == gun[j]) k++;
		j = k-1;
	}
	return false;
}

int main()
{
  // ?????????
  cin >> n;
  while(n){
  	maxL = 0;
  	for(int i = 0; i < n; i++){
  		cin >> gun[i];	
  		maxL+=gun[i];	
	}
	sort(gun, gun+n, cmp);
	
	for(int i = 1; i <= maxL; i++){
		if(maxL%i!=0){
			continue;
		}
		memset(cnt,0,sizeof(cnt));
		L=i;
		if(process(1,0,0)){
			cout << i << endl;
			break;
		}
	}
	
	cin >> n;
  }
  
  return 0;
}
