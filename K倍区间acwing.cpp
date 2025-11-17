#include <bits/stdc++.h>
using namespace std;

int n,k;
long long nums[100005];
long long cnt[100005];

int main()
{
  // ?????????
  cin >> n;
  cin >> k;
  for(int i = 1; i <=n; i++){
  	cin >> nums[i];
  }
  
  for(int i = 1; i <=n; i++){
  	nums[i]+=nums[i-1];
  }
  for(int i = 1; i <=n; i++){
  	nums[i] = nums[i]%k;
  }
  long long res = 0;
  for(int i = 1; i <=n; i++){
  	if(nums[i]==0){
  		res++;	
	}
	res+=cnt[nums[i]];
	cnt[nums[i]]++;
  }
  
  cout << res;
  return 0;
}
