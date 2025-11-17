#include <bits/stdc++.h>
using namespace std;

int l,r,L,R,k;
int ans[10000005];
int main()
{
  // 请在此输入您的代码
  
  cin >> l;
  cin >> r;
  cin >> L;
  cin >> R;
  cin >> k;
  
  for(int i = l; i <= r; i++){
  	for(int j = 1; j <= i-1; j++){
	  	for(int k = 0; k <= i-1; k++){
	  		if(j == k){
	  			continue;	
			}
			
			int num = 0;
			int jin[2]={j,k};
			int c = 0;
			while(num <= R){
				if(num >= L){
					ans[num]++;
				}
				num*=i;
				num+=jin[c];
				c = (c+1)%2;
			}
			
			
	  	}
  	}
  }
  
  for(int i = L; i <= R; i++){
  	if(ans[i] == k){
  		cout << i << endl;	
	}
  }
  
  return 0;
}
