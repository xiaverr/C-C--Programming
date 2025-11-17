#include<stdio.h>
int n;
int cnt[100][100][100][1];
int process(int a,int b, int c){
	if(a >= 0 && b >= 0 && c >= 0 && a < 100 && b < 100 && c < 100 && cnt[a][b][c][0] != 0){
		return cnt[a][b][c][0];
	}
	if(a <= 0 || b <= 0 || c <= 0){
		return 1;
	}
	if(a > 25 || b > 25 || c > 25){
		int res = process(25,25,25);
		if(a >= 0 && b >= 0 && c >= 0 && a < 100 && b < 100 && c < 100){
			cnt[a][b][c][0] = res;
		}
		return res;
	}
	if(a < b && b < c){
		int res = process(a,b,c-1)+process(a,b-1,c-1)-process(a,b-1,c);
		if(a >= 0 && b >= 0 && c >= 0 && a < 100 && b < 100 && c < 100){
			cnt[a][b][c][0] = res;
		}
		
		return res;
	}
	int res = process(a-1,b,c)+process(a-1,b-1,c)+process(a-1,b,c-1)-process(a-1,b-1,c-1);
	if(a >= 0 && b >= 0 && c >= 0 && a < 100 && b < 100 && c < 100){
			cnt[a][b][c][0] = res;
	}
	return res;
}
int main(){
	scanf("%d",&n);
	while(n--){
		int a,b,c;
		scanf("%d %d %d",&a,&b,&c);
		int res = process(a,b,c);
		printf("%d\n", res);
	}
	
	return 0;
} 
