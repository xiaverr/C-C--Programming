#include<stdio.h>
#include <stdlib.h>
int n;
int score[1005];
int cmp (const void * a, const void * b)
{
   return ( *(int*)a - *(int*)b );
}
int main(){
	scanf("%d",&n);
	for(int i = 0; i < n; i++){
		scanf("%d",&score[i]);
	}
	qsort(score,n,sizeof(int),cmp);
	int total = 0;
	for(int i = 1; i < n-1; i++){
		total+=score[i];
	}
	printf("%.2lf",(double)total/(n-2));
	return 0;
} 
