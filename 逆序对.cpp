#include <bits/stdc++.h>
using namespace std;

int n;

int nums[500005]; 
int cnt[500005]; 

bool cmp(int x, int y){
	return x < y;
}



long long process(int l, int r){
	
	if(l >= r){
		return 0;
	}
	
	int mid = l + (r-l)/2;
	long long res = process(l,mid) + process(mid+1,r);
	
	int i = l;
	int j = mid+1;
	long long count = 0;
	int index = l;
	while(i <= mid && j <= r){
		if(nums[i] > nums[j]){
			cnt[index] = nums[j];
			
			j++;
			
			count++;
		}else{
			cnt[index] = nums[i];
			res+=count;
			i++;
		}
		index++;
	}
	
	while(i <= mid){
		res+=count;
		cnt[index] = nums[i];
		index++;
		i++;
	}
	
	while(j <= r){
		cnt[index] = nums[j];
		index++;
		j++;
	}
	
	for(int k = l; k <= r; k++){
		nums[k] = cnt[k];
	}
	
	
	
	return res;
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  
  cout << process(0,n-1);
  
  
  return 0;
}
