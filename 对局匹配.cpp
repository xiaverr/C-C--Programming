#include <bits/stdc++.h>
using namespace std;

int n,k;
int cnt[100005];

int s[100005];
int main()
{
  // ?????????
  cin >> n >> k;
  int num;
  for(int i = 1; i <= n; i++){
  	cin >> num;
  	cnt[num]++;
  	
  }
  
  long long ans = 0;
  
  if(k == 0){
  	for(int i = 0; i <= 100000; i++){
	  	if(cnt[i] != 0){
	  		ans++;
		}
	}
	cout << ans;
	return 0;
  }
  for(int i = 0; i <= 100000; i++){
  	if(cnt[i] < cnt[i+k]){
  		cnt[i+k]-=cnt[i];	
	}else{
		cnt[i+k] = 0;
	}
  }
  for(int i = 0; i <= 100000; i++){
  	ans+=cnt[i];
  }
  cout << ans;
  return 0;
}
