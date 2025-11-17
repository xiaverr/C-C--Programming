#include <bits/stdc++.h>
using namespace std;

int n;
int nums[100005];
int temp[100005];
long long ans;

void process(int l, int r){
	if(l >= r){
		return;
	}
	
	int mid = (l+r)/2;
	process(l,mid);
	process(mid+1,r);
	
	int k = 0;
	int i = l;
	int j = mid+1;
	
	while(i <= mid && j <= r){
		if(nums[i] > nums[j]){
			ans+=mid-i+1;
			temp[k++] = nums[j++];
		}else{
			temp[k++] = nums[i++];
		}
	}
	
	while(i <= mid){
		temp[k++] = nums[i++];
	}
	
	while(j <= r){
		temp[k++] = nums[j++];
	}
	
	for(int z = 0; z < k; z++){
		nums[l+z] = temp[z];
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  process(0,n-1);
  cout << ans;
  return 0;
}
