#include <bits/stdc++.h>
using namespace std;

int n;
int cur;
int k;
int ans[1000000][20];
int temp[20];

void process(int i){
	if(i > 10){
		for(int j = 1; j <= 10; j++){
	  		ans[k][j] = temp[j]; 
		}
		k++;
		return;
	}
	
	if(i == 10){
		if(n-cur <= 0 || n-cur > 3){
			return;
		}else{
	
			temp[10] = n-cur;
			process(i+1);
			return;
		}
	}
	
	for(int j = 1; j <= 3; j++){
		cur+=j;
		temp[i] = j;
		process(i+1);
		cur-=j;
	}
	
}

int main()
{
  cin >> n;
  process(1);
  printf("%d\n",k);
  
  for(int i = 0; i < k; i++){
  	for(int j = 1; j <= 10; j++){
  		printf("%d ",ans[i][j]);
	}
	printf("\n"); 
  }
  
  return 0;
}
