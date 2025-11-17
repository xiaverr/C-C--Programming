#include<stdio.h>
char c [100];
int main(){
	scanf("%s",&c);
	
	int i = 0;
	int k = 1;
	int t = 0;
	while(k <= 9){
		if(c[i] == '-'){
			i++;
			continue;
		}
		t += (c[i]-'0')*k;
		i++;
		k++;
	}
	
	t%=11;
	
	if(t < 10 && c[i+1] == t+'0'){
		printf("Right");
	}else if(t == 10 && c[i+1] == 'X'){
		printf("Right");
	}else{
		for(int j = 0; j < i; j++){
			printf("%c", c[j]);
		}
		if(t < 10){
			printf("-%d", t);
		}else{
			printf("-X");
		}
	}

	return 0;
} 
