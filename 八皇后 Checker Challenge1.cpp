#include <bits/stdc++.h>
using namespace std;

int n;

int k = 3;
int cnt[15][15];
int ans[15];
long long total;

bool valid(int x, int y){
	for(int i = 1; i < n; i++){
		if(cnt[i][y] == 1){
			return false;
		}
	}
	int tx = x;
	int ty = y;
	while(tx > 0 && ty > 0){
		if(cnt[tx][ty] == 1){
			return false;
		}
		tx--;
		ty--;
	}
	
	tx = x;
	ty = y;
	while(tx <= n && ty <= n){
		if(cnt[tx][ty] == 1){
			return false;
		}
		tx++;
		ty++;
	}
	
	tx = x;
	ty = y;
	while(tx > 0 && ty <= n){
		if(cnt[tx][ty] == 1){
			return false;
		}
		tx--;
		ty++;
	}
	
	tx = x;
	ty = y;
	while(tx <= n && ty > 0){
		if(cnt[tx][ty] == 1){
			return false;
		}
		tx++;
		ty--;
	}
	
	return true;
}

void process(int step){
	if(step > n){
		if(k > 0){
			for(int i = 1; i <= n; i++){
				printf("%d ",ans[i]);
			}
			printf("\n");
			k--;
		}
		total++;
		return;
	}
	
	for(int i = 1; i <= n; i++){
		if(valid(step,i)){
			ans[step] = i;
			cnt[step][i] = 1;
			process(step+1);
			cnt[step][i] = 0;
		}
	}
}


int main()
{
  scanf("%d",&n);
  process(1);
  printf("%ld",total);
  
  return 0;
}






