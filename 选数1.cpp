#include <bits/stdc++.h>
using namespace std;

int n,k;
int nums[500005];
int temp[25];
int ans;

bool valid(int t){
	for(int i = 2; i*i <= t; i++){
		if(t%i==0){
			return false;
		}
	}
	
	return true;
}

void process(int step, int next){
	
	if(step > k){
		int sum = 0;
		for(int i = 1; i <= k; i++){
			sum+=temp[i];
		}
		if(valid(sum)){
			ans++;
		}
		return ;
	}
	
	
	for(int i = next; i < n; i++){
		temp[step] = nums[i];
		process(step+1,i+1);
	}
}

int main()
{
  cin >> n >> k;
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  
  process(1,0);
  printf("%d",ans);
  return 0;
}
