#include<stdio.h>
int n,m;
int nums[100005]; 

int findF(int t){
	int l = 1;
  	int r = n;

  	while(l < r){
  		int mid = l+(r-l)/2;
  		if(nums[mid] >= t){
  			r = mid;	
		}else{
			l = mid+1;
		}
	}
	
	if(nums[l]!=t){
		return -1;
	}
	return l;
} 

int findB(int t){
	int l = 1;
  	int r = n;

  	while(l < r){
  		int mid = (l+r+1)/2;
  		
  		if(nums[mid] <= t){
  			l = mid;	
		}else{
			r = mid-1;
		}
	}
	if(nums[l]!=t){
		return -1;
	}
	return l;
}

int main(){
	scanf("%d %d",&n,&m);
	int num;
	for(int i = 1; i <= n; i++){
		scanf("%d",&num);
		nums[i] = num;
	}
	int op,x;
	for(int i = 1; i <= m; i++){
		scanf("%d %d",&op, &x);
		if(op == 1){
			int in = findF(x);
			if(in == -1){
				printf("Not Found\n");
			}else{
				printf("%d\n", in);
			}
			
		}else{
			int in = findB(x);
			if(in == -1){
				printf("Not Found\n");
			}else{
				printf("%d\n", in);
			}
		}
	}

	return 0;
} 
