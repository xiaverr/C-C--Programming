#include <bits/stdc++.h>
using namespace std;

int n;

int cnt[10];

bool valid(long long t){
	while(t>0){
		int a = t%10;
		if(cnt[a] == 1){
			return false;
		}else{
			cnt[a]=1;
		}
		t /=10;
	}
	return true;
}

bool valid1(long long t){
	if(t == 0){
		return false;
	}
	while(t>0){
		int a = t%10;
		if(cnt[a] == 1){
			return false;
		}else{
			cnt[a]=1;
		}
		t /=10;
	}
	
	for(int i = 1; i <= 9; i++){
		if(cnt[i] == 0){
			return false;
		}
	}
	return true;
}

long long ans;
long long a;
void process(int t){
	int temp[10];
	long long z = (n-a)*t;
	memcpy(temp,cnt,sizeof(cnt));
	if(valid1(z)){
		ans++;
	}
	memcpy(cnt,temp,sizeof(cnt));
	
	
	for(int i = 1; i <= 9; i++){
		if(cnt[i] == 0){
			cnt[i] = 1;
			process(t*10+i);
			cnt[i] = 0;
		}
	}
	
}

int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	memset(cnt,0,sizeof(cnt));
  	cnt[0]=1;
  	if(valid(i)){
  		a = i;
  		process(0);
	}
  }
  cout << ans;
  return 0;
}
