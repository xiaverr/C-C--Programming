#include<stdio.h>
int n;
int nums[105];
int cnt[20005];
int v[20005];
int main(){
	scanf("%d",&n);
	int num;
	int k = 0;
	for(int i = 0; i < n; i++){
		scanf("%d",&num);
		if(cnt[num] == 0){
			nums[k] = num;
			cnt[num]++;
			k++;
		}
	}
	int ans = 0;
	for(int i = 0; i < k; i++){
		for(int j = i+1; j < k; j++){
			int t = nums[i]+nums[j];
			if(cnt[t] > 0 &&  v[t] == 0){
				ans++;
				v[t] =1;
			}
		}
	}
	printf("%d", ans);
	return 0;
} 
