#include<stdio.h>

int a,b,c;
int main(){
	
	scanf("%d %d %d",&a,&b,&c);
	
	int score = a*0.2 + b*0.3 + c*0.5;
	printf("%d", score);
	return 0;
} 
