#include <bits/stdc++.h>
using namespace std;

int n;
long long cnt[100005];
int tr[1000005];
int nums[100005];

int lowbit(int x){
	return x & -x;
}
int query(int a){
	int res = 0;
	for(int i = a; i > 0; i-=lowbit(i)){
		res+=tr[i];
	}
	return res;
}

void update(int a, int b){
	for(int i = a; i <= 1000001; i+=lowbit(i)){
		tr[i]+=b;
	}
}

long long com(int t){
	long long res = (long long)t*(1+t)/2;
	return res;
}

int main()
{
  // ?????????
  scanf("%d",&n);
  int x;
  for(int i = 1; i <= n; i++){
  	scanf("%d",&x);
  	x++;
  	nums[i] = x;
  }
  
  for(int i = 1; i <= n; i++){
  	cnt[i]+=query(1000001)-query(nums[i]);

  	update(nums[i],1);
  	
  }
  
  memset(tr,0,sizeof(tr));
  
  for(int i = n; i >= 1; i--){
  	cnt[i]+=query(nums[i]-1);
  	update(nums[i],1);
  }
  long long res = 0;
  for(int i = 1; i <= n; i++){
  	res+=com(cnt[i]);
  }
  
  printf("%ld",res);
  
  return 0;
}
