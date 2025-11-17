#include <bits/stdc++.h>
using namespace std;

int n;
int nums[1005];
int cnt[1005];

int main()
{
  cin >> n;
  for(int i = 0; i < n; i++){
  	scanf("%d",&nums[i]);
  }
  
  for(int i = 1; i < n; i++){
  	int d = abs(nums[i]-nums[i-1]);
  	if(d >= 1 && d <= n-1){
  		cnt[d] = 1;
	}
  	
  }
  
  for(int i = 1; i < n; i++){
  	if(cnt[i] == 0){
  		printf("Not jolly");
		return 0;	
	}
  }
  printf("Jolly");
  return 0;
}
