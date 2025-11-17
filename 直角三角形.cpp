#include <bits/stdc++.h>
using namespace std;
int nums[10];

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  // ?????????
  cin >> nums[0] >> nums[1] >> nums[2];
  sort(nums,nums+3,cmp);
  
  if(nums[0]*nums[0]+nums[1]*nums[1] == nums[2]*nums[2]){
  	cout << "YES";
  }else{
  	cout << "NO";
  }
  
  return 0;
}
