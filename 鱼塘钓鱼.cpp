#include <bits/stdc++.h>
using namespace std;

int n;
int nums[105];
int w[105];
int d[105];
int t;
int lt;
int s[105];
int ans;

int count(int i){
	return max(0, nums[i]-(w[i]*s[i]));
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 1; i <= n ; i++){
  	cin >> nums[i];
  }
  
  for(int i = 1; i <= n ; i++){
  	cin >> w[i];
  }
  
  for(int i = 2; i <= n ; i++){
  	cin >> d[i];
  	d[i]+=d[i-1];
  }
  cin >> t;

  for(int i = 1; i <= n; i++){
  	int res = 0;
  	lt = t-d[i];
  	if(lt <= 0){
  		break;	
	}
	memset(s,0,sizeof(s));
	for(int k = 1; k <= lt; k++){
		int maxV = 0;
		int z = 0;
		for(int j = 1; j <= i; j++){
			if(maxV < count(j)){
				maxV = count(j);
				z = j;
			}
		}
		s[z]++;
		res+=maxV;
	}
	
  	ans=max(ans,res);
  }
  
  cout << ans;
  return 0;
}
