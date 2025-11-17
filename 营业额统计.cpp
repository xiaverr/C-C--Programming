#include <bits/stdc++.h>
using namespace std;

set<int> h;
int n;
int nums[32768];
long long ans = 0;
set<int>::iterator k,a;

int main()
{
  scanf("%d", &n);
  for(int i = 1; i <= n; i++){
  	scanf("%d", &nums[i]);
  }
  h.insert(192608170);
  h.insert(-192608170);
  ans+=nums[1];
  h.insert(nums[1]);
  for(int i = 2; i <= n; i++){
  	k = h.lower_bound(nums[i]);
  	if(*k != nums[i]){
  		a = k;
  		a--;
  		ans+=min(abs(nums[i]-*k),abs(nums[i]-*a));
		h.insert(nums[i]);
	}
  }
  printf("%d", ans);
  return 0;
}

