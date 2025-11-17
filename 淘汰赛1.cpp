#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int id;
	int e;
}nums[100000];

int main()
{
  scanf("%d",&n);
  n = pow(2,n);
  
  for(int i = 1; i <= n; i++){
  	scanf("%d", &nums[i].e);
  	nums[i].id = i;
  }

  int k = n;
  while(k > 2){
  	int len = k;
  	k = 1;
  	for(int i = 1; i <= len; i+=2){
  		if(nums[i].e > nums[i+1].e){
  			nums[k] = nums[i];	
		}else{
			nums[k] = nums[i+1];
		}
		k++;
  	}
  	k--;
  };
  
  if(nums[1].e > nums[2].e){
  	printf("%d", nums[2].id);
  }else{
  	printf("%d", nums[1].id);
  }
  
  return 0;
}

