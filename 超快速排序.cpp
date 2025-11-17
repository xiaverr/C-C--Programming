#include <bits/stdc++.h>
using namespace std;

int n;
long long nums[500005]; 
long long t[500005];
long long ans = 0;

void sort_m(int l, int r){
	if(l >= r){
		return;
	}
	
	int mid = (l+r)/2;
	
	sort_m(l,mid);
	sort_m(mid+1, r);
	
	int i = l;
	int j = mid+1;
	int k = 0;
	while(i <= mid && j <= r){
		
		if(nums[i] > nums[j]){
			ans+=(mid-i)+1;
			t[l+k]=nums[j];
			j++;
			k++;
		}else{
			t[l+k]=nums[i];
			i++;
			k++;
		}
	}
	
	while(i <= mid){
		t[l+k]=nums[i];
		i++;
		k++;
	}
	
	while(j <= r){
		t[l+k]=nums[j];
		j++;
		k++;
	}
	
	for(int z = l; z <= r; z++){
		nums[z] = t[z];
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  while(n != 0){
  	for(int i = 1; i <= n; i++){
  		scanf("%d",&nums[i]);
	}
	ans=0;
	sort_m(1,n);
	cout << ans << endl;
	cin >> n;
  }
  
  return 0;
}
