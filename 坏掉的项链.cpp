#include <bits/stdc++.h>
using namespace std;

int n;
string zhu;
int dp1[900];
int dp2[900];

int main()
{
  // ?????????
  cin >> n;
  cin >> zhu;
  
  string l = zhu.substr(0,n-1);
  zhu+=l;
  
  dp1[1] = 1;
  int z = 1;
  for(int i = 2; i <= zhu.size(); i++){
  	
  	if(zhu[i-2] == zhu[i-1]){
  		
  		z++;
  		if(z > l.size()+1){
			dp1[i]=dp1[i-1];	
		}else{
			dp1[i] = dp1[i-1]+1;
		}
  		
	}else if(zhu[i-1]=='w'){
		
		z++;
		
		if(z > l.size()+1){
			dp1[i]=dp1[i-1];	
		}else{
			dp1[i] = dp1[i-1]+1;
		}
	}else if(zhu[i-2]=='w'){
		int j = i-3;
		while(j >= 0 &&zhu[j] == 'w'){
			j--;
		}
		if(zhu[j]!=zhu[i-1]){
			dp1[i]=(i-1)-j;
			z=(i-1)-j;
		}else{
			
			z++;
			if(z > l.size()+1){
				dp1[i]=dp1[i-1];	
			}else{
				dp1[i] = dp1[i-1]+1;
			}
		}
		
	}else{
		dp1[i]=1;
		z = 1;
	}
  	
  }
  
  dp2[zhu.size()-1] = 1;
  z= 1;
  for(int i = zhu.size()-2; i >= 0; i--){
  	
  	if(zhu[i+1] == zhu[i] ){
  		z++;
  		
  		if(z > l.size()+1){
  			dp2[i] = dp2[i+1];
		}else{
			dp2[i] = dp2[i+1]+1;
		}
	}else if(zhu[i]=='w'){
		z++;
  		
  		if(z > l.size()+1){
  			dp2[i] = dp2[i+1];
		}else{
			dp2[i] = dp2[i+1]+1;
		}
	}else if(zhu[i+1]=='w'){
		int j = i+2;
		while(j < zhu.size() && zhu[j] == 'w'){
			j++;
		}
		if(zhu[j]!=zhu[i]){
			dp2[i]=j-(i);
			z= j-(i);
		}else{
			z++;
  		
	  		if(z > l.size()+1){
	  			dp2[i] = dp2[i+1];
			}else{
				dp2[i] = dp2[i+1]+1;
			}
		}
	}else{
		z=1;
		dp2[i]=1;
	}
  	
  }
  
	
  int res = 0;
  int j = l.size()+1;
  for(int i = 0; i < n; i++){
  	
  	int ans = dp1[j]+dp2[i];
  	if(ans > l.size()+1){
  		ans = l.size()+1;
	}
  	res = max(res,ans);
  	j++;
  	
  }
  
  cout << res;
  
  return 0;
}
