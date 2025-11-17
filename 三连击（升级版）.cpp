#include <bits/stdc++.h>
using namespace std;

int a,b,c;
int temp[20];
int cnt[20];
int flag = false;

bool valid(int A, int B, int C){
	memset(temp,0,sizeof(temp));
	
	while(A){
		temp[A%10]++;
		A/=10;
	}
	
	while(B){
		temp[B%10]++;
		B/=10;
	}
	
	while(C){
		temp[C%10]++;
		C/=10;
	}
	
	for(int i = 1; i <= 9; i++){
		if(temp[i] != 1){
			return false;
		}
	}
	
	if(temp[0] == 1){
		return false;
	}
	return true;
}

void process(int sum, int i){
	if(i > 3){
		
		int B = sum * ((double)b/a);
		int C = sum * ((double)c/a);
		if(valid(sum,B,C)){
			flag = true;
			printf("%d %d %d\n", sum,B,C);
		}
		return;
	}
	
	for(int j = 1; j <= 9; j++){
		if(cnt[j] == 1){
			continue;
		}
		sum+=pow(10,3-i)*(j);
		cnt[j]=1;
		process(sum,i+1);
		cnt[j]=0;
		sum-=pow(10,3-i)*(j);
	}
	
}

int main()
{
  cin >> a >> b >> c;
  
  if(a == 0 || b == 0 || c == 0){
  	printf("No!!!");
  	return 0;
  }
  
  process(0,1);
  
  if(!flag){
  	printf("No!!!");
  }
  
  return 0;
}
