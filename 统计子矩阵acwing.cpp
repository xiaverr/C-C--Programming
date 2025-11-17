#include <bits/stdc++.h>
using namespace std;

int n,m,k;
int nums[505][505];
int main()
{
  // ?????????
  cin >> n >> m >> k;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		scanf("%d",&nums[i][j]);
  		nums[i][j] = nums[i][j] + nums[i-1][j] + nums[i][j-1] - nums[i-1][j-1];
	  }
  }
  
  long long ans = 0;
  
  for(int i = 1; i <= m; i++){
  	
  	for(int j = i; j <= m; j++){
  		int s = 1;
  		for(int z = 1; z <= n; z++){
  			while(s <= z && nums[z][j] - nums[z][i-1] - nums[s-1][j] + nums[s-1][i-1] > k){
  				s++;	
			}	
			if(s <= z){
				ans+=(z-s)+1;
			}
			
		}
	  }
  }
  cout << ans;
  return 0;
}
