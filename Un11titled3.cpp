#include<stdio.h>
int n;
int main(){
	scanf("%d",&n);
	int k = 0;
	int a = n-1;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < a; j++){
			printf(" ");
		}
		
		printf("/");
		
		for(int j = 0; j < i*2; j++){
			printf(" ");
		}
		
		printf("\\\n");
		a--;
	}
	
	for(int i = 0; i < 2*n; i++){
		printf("-");
	}
	printf("\n");
	
	a = (2*n-2)/4;
	
	
	
	for(int i = 1; i <= n; i++){
		for(int j = 0; j < a; j++){
			printf(" ");
		}
		printf("|");
		
		if(i == n/4){
			for(int j = 0; j < n/4; j++){
				printf(" ");
			}
			for(int j = 0; j < n/2; j++){
				printf("_");
			}
			for(int j = 0; j < n/4; j++){
				printf(" ");
			}
		}else if(i > n/4 && i <= 3*n/4){
			for(int j = 0; j < n/4-1; j++){
				printf(" ");
			}
			printf("|");
			for(int j = 0; j < n/2; j++){
				printf(" ");
			}
			printf("|");
			for(int j = 0; j < n/4-1; j++){
				printf(" ");
			}
		}else if(i == (3*n/4)+1){
			for(int j = 0; j < n/4-1; j++){
				printf(" ");
			}
			printf("|");
			for(int j = 0; j < n/2; j++){
				printf("_");
			}
			printf("|");
			for(int j = 0; j < n/4-1; j++){
				printf(" ");
			}
		}else{
			for(int j = 0; j < n; j++){
				printf(" ");
			}
		}
		
		printf("|\n");
	}
	for(int i = 0; i < (2*n-2)/4+1; i++){
		printf(" ");
	}
	for(int i = 0; i < n; i++){
		printf("-");
	}
	printf("\n");

	return 0;
} 
