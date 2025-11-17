#include <bits/stdc++.h>
using namespace std;

int n,m;

int nums[1000005]; 

int main()
{
  scanf("%d %d",&n,&m);
  for(int i = 1; i <= n; i++){
  	scanf("%d",&nums[i]);
  }
  
  int number;
  while(m--){
  	scanf("%d",&number);
  	int l = 1;
  	int r = n;
  	
  	while(l < r){
  		int mid = (l+r)/2;
		if(nums[mid] >= number){
			r = mid;
		}else{
			l = mid+1;
		}
	}
	
	if(nums[l] == number){
		printf("%d ", l);
	}else{
		printf("%d ",-1);
		
	}
  }
  
  
  
  return 0;
}
