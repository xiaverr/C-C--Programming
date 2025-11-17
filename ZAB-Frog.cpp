#include <bits/stdc++.h>
using namespace std;

long long n,k,m;

long long s[1000006];
long long cnt[1000006];
long long dp[1000006];
long long ans[1000006];

int main()
{
  // ?????????
  
  cin >> n;
  cin >> k;
  cin >> m;
  
  int c = 0;
  int p = 1;
  
  for(long long i = 1; i <= n; i++){
  	
  	cin >> s[i];
  	
  }
  
  for(long long i = 1; i <= n; i++){
  	
  	long long a = 0;
  	long long j = i-1;
  	long long z = i+1;
  	long long o = i;
  	while(a < k){
  		
  		if(j > 0 && z <= n && s[i]-s[j] == s[z]-s[i]){
			o = j;
			j--;
			z++;
			a++;
		}else if(j > 0 && z <= n && s[i]-s[j] < s[z]-s[i]){
			o = j;
			j--;
		}else if(j > 0 && z <= n && s[i]-s[j] > s[z]-s[i]){
			o = z;
			z++;
		}else if(j > 0){
			o = j-(k-a-1);
			break;
		}else if(z <= n){
			o = z+(k-a-1);
			break;
		}
		a++;  	
	}
	
	cnt[i] = o;
	
  	
  }
  
  for(int i = 1; i <= n; i++) ans[i] = i;
  
  while(m){
  	
  	if(m&1){
  		for(long long i = 1; i <= n; i++){
  			ans[i] = cnt[ans[i]];	
		}
	}
	
	for(long long i = 1; i <= n; i++){
  			dp[i] = cnt[i];	
	}
	
	for(long long i = 1; i <= n; i++){
  			cnt[i] = dp[dp[i]];	
	}
  	
  	m = m >>1;
  }
  
  string res = "";
  
  for(long long i = 1; i <= n; i++){
  	res+=to_string(ans[i])+" ";
  }
  
  cout << res;
  
  return 0;
}
