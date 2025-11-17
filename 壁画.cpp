#include <bits/stdc++.h>
using namespace std;

int t,n;
int nums[5000005];
int main()
{
  // ?????????
  cin >> t;
  char v;
  for(int i = 1; i <= t; i++){
  	cin >> n;
  	for(int j = 1; j <= n; j++){
  		cin >> 	v;
  		nums[j] = v-'0';
  		nums[j]+=nums[j-1];
	}
	int r = ceil((double)n/2);
	int maxV = 0;
	for(int j = 1; j <= n-r+1; j++){
		if(nums[j+r-1]-nums[j-1] > maxV){
			maxV = nums[j+r-1]-nums[j-1];
		}
	}
	printf("Case #%d: %d\n",i,maxV);
	
	
  }

  return 0;
}
