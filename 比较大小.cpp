#include <bits/stdc++.h>
using namespace std;

int nums[5];

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  // ?????????
  cin >> nums[0];
  cin >> nums[1];
  cin >> nums[2];
  
  	sort(nums,nums+3,cmp);
  	
  	printf("%d->%d->%d",nums[0],nums[1],nums[2]);
  	
  return 0;
}
