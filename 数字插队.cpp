#include<stdio.h>
int t;
char n[10005];
char x[10005];

int main(){
	scanf("%d",&t);
	while(t--){
		char n[10005];
		char x[10005];	
		scanf("%s %s", n,x);
		if(n[0]=='-'){
			int i = 0;
			while(n[i] != '\0'){
				if(n[i] == '-'){
					i++;
					continue;
				}
				
				if(n[i] >= x[0]){
					int j = 0;
					while(n[j]!='\0'){
						if(j == i){
							int k = 0;
							while(x[k]!='\0'){
								printf("%c",x[k]);
								k++;
							}
						}
						printf("%c",n[j]);
						j++;
					}
					printf("\n");
					break;
				}
				i++;
			}
			if(n[i] == '\0'){
				printf("%s%s\n",n,x);
			}
		}else{
			int i = 0;
			while(n[i] != '\0'){
				
				if(n[i] <= x[0]){
					int j = 0;
					while(n[j]!='\0'){
						if(j == i){
							int k = 0;
							while(x[k]!='\0'){
								printf("%c",x[k]);
								k++;
							}
						}
						printf("%c",n[j]);
						j++;
					}
						printf("\n");
					break;
				}
				i++;
		}
		if(n[i] == '\0'){
				printf("%s%s\n",n,x);
		}
	}

	}
	

	return 0;
} 
