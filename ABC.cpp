#include<stdio.h>
#include <stdlib.h>
int a,b,c;
int values[4]; 
char keys[4];
int cmp (const void * a, const void * b)
{
   return ( *(int*)a - *(int*)b );
}
int main(){
	scanf("%d %d %d",&a,&b,&c);
	scanf("%s",&keys);
	values[0]=a;
	values[1]=b;
	values[2]=c;
	qsort(values,3,sizeof(int),cmp);
	
	
	for(int i = 0; i < 3; i++){
		printf("%d ",values[keys[i]-'A']);
	}
	
	return 0;
} 
