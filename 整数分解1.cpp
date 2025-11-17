#include<stdio.h>
int n; 
int num;
int l = 1e9;
int main(){
	scanf("%d",&n);
	for(int i = 1; i*2 <= n; i++){
		
		int t = 0;
		int k = i;
		while(t < n){
			t+=k;
			k++;
		}
		
		if(t == n){
			if(k-i < l){
				l = k-i;
				num = i;
			}
		}
		
	}
	printf("%d=%d",n,num);
	
	for(int i = 1; i < l; i++){
		printf("+%d",num+i);
	}
	
	return 0;
} 
