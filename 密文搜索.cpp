#include <bits/stdc++.h>
using namespace std;

int nums[30][1048580];
int cnt[30];
int main()
{
  // ?????????
  string line;
  cin >> line;
  int m = line.length();
  for(int i = 0; i < m; i++){
  	char c = line[i];
  	int j = c-'a';
  	nums[j][i+1] = 1;
  }
  
  for(int i = 1; i <= m; i++){
  	for(int j = 0; j < 26; j++){
  		nums[j][i] = nums[j][i]+nums[j][i-1];
	}
  }
  
  long long ans = 0;
  
  int n;
  cin >> n;
  while(n--){
  	cin >> line;
  	memset(cnt,0,sizeof(cnt));
  	for(int i = 0; i < line.length(); i++){
	  	char c = line[i];
	  	int j = c-'a';
	  	cnt[j]++;
	}
	
	for(int i = 8; i <= m; i++){
		bool flag = true;
	  	for(int j = 0; j < 26; j++){
	  		if(nums[j][i]-nums[j][i-8] != cnt[j]){
	  			flag = false;
				break;	
			}
		}
		if(flag){
			ans++;
		}
		
	}
	
  }
  cout << ans;
  return 0;
}
