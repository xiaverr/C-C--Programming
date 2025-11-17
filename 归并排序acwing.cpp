#include <bits/stdc++.h>
using namespace std;

int n;
int nums[100005];
int t[100005];

void sort_m(int l, int r){
	if( l >= r){
		return;
	}
	
	int mid = (l+r)/2;
	
	sort_m(l,mid);
	sort_m(mid+1,r);
	int i = l;
	int j = mid+1;
	int k = 0;
	while(i <= mid && j <= r){
		if(nums[i] <= nums[j]){
			t[l+k] = nums[i];
			i++;
		}else{
			t[l+k] = nums[j];
			j++;
		}
		k++;
	}
	
	while(i <= mid){
		t[l+k] = nums[i];
		i++;
		k++;
	}
	
	while(j <= r){
		t[l+k] = nums[j];
		j++;
		k++;
	}
	
	for(int z = l; z <= r; z++){
		nums[z] = t[z];
	}
	
}

int main()
{
  // ?????????
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  sort_m(1,n);
  
  for(int i = 1; i <= n; i++){
  	cout << nums[i] << " ";
  }
  return 0;
}
