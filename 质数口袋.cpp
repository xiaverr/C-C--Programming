#include<stdio.h>
int l;
int total = 0;
int c;
int check(int t){
	
	for(int i = 2; i*i <= t; i++){
		if(t%i == 0){
			return 0;
		}
	}
	return 1;
}

int main(){
	scanf("%d",&l);
	
	int i = 2;
	while(true){
		if(check(i)){
			
			total+=i;
			
			if(total <= l){
				c++;
				printf("%d\n",i);
			}else{
				printf("%d",c);
				return 0;
			}
		}
		i++;
	}
	
	return 0;
} 
