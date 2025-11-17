#include<stdio.h>
int h[100];
int a;
int main(){
	
	for(int i = 0; i < 10; i++){
		scanf("%d",&h[i]);
	}
	scanf("%d",&a);
	int ans = 0;
	for(int i = 0; i < 10; i++){
		if(a+30 >= h[i]){
			ans++;
		}
	}
	
	printf("%d",ans);
	return 0;
} 
