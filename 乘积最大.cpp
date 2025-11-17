#include <bits/stdc++.h>
using namespace std;

int n,k;
long long nums[100005];
int main()
{
  // 请在此输入您的代码
  cin >> n >> k;
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  
  sort(nums,nums+n);
  int i = 0;
  int j=0,z=n-1;
  long long ans = 1;
  int sign = 1;
  if(k%2){
  	ans = nums[z];
  	z--;
  	k--;
  	if(ans < 0){
  		sign = -1;
	}
  }
  
  while(k){
  	long long l = nums[j]*nums[j+1];
  	long long r = nums[z]*nums[z-1];
  	if(l*sign >= r*sign){
  		ans = (ans%1000000009)*(l%1000000009);
  		j+=2;
	}else{
		ans = (ans%1000000009)*(r%1000000009);
		z-=2;
	}
  	k-=2;	
  	
  	
  }
  
  cout << ans%1000000009;
  return 0;
}
