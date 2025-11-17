#include <bits/stdc++.h>
using namespace std;

int nums[100005];
int q;
int k;
int n;

int process1(){
	int L = 0;
	int R = n-1;
	
	
	while(L<R){
		int mid = (L+R)/2;
		
		if(nums[mid] >= k){
			R=mid;
		}else{
			L=mid+1;
		}
	}
	
	if(nums[L] != k){
		return -1;
	}
	return L;
} 

int process2(){
	
	int L = 0;
	int R = n-1;
	
	
	while(L<R){
		int mid = (L+R+1)/2;
		
		if(nums[mid] <= k){
			L=mid;
		}else{
			R=mid-1;						
		}
	}
	if(nums[L] != k){
		return -1;
	}
	return L;
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> q;
  
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  
  for(int i = 0; i < q; i++){
  	cin >> k;
  	cout << process1() << " " << process2() << endl;
  }
  
  return 0;
}
