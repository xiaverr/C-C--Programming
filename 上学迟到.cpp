#include<stdio.h>
int s,v;
int main(){
	scanf("%d %d",&s,&v);
	
	int t = s/v;
	
	if(s%v){
		t++;
	}
	
	int total = t+10;
	
	int h = total/60;
	int m = total%60;
	
	
	int ch = 7-h;
	int cm = 60-m;
	
	if(ch < 0){
		ch+=24;
	}
	
	if(cm < 0){
		cm+=24;
	}
	
	printf("%02d:%02d",ch,cm);
	
	
	return 0;
} 
