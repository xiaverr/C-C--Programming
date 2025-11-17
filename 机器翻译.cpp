#include <bits/stdc++.h>
using namespace std;

int n,m; 
int l = 1;
int r = 1;
int cnt[1005];
int t[1005];
int number;
int ans;
int main()
{
  scanf("%d %d", &m, &n);
  while(n--){
  	scanf("%d", &number);
  	if(cnt[number] != 1){
  		cnt[number]=1;
		ans++;
		if(r-l >= m){
			t[r] = number;
			r++;
			cnt[t[l]]=0;
			l++;
		}else{
			t[r] = number;
			r++;
		}
	}
  	
  }
  printf("%d",ans);
  return 0;
}

