#include <bits/stdc++.h>
using namespace std;
int cnt[110000005];
string line;
char s[110000005];

int main()
{
  // 请在此输入您的代码
  
  cin >> line;

  for(int i = 0; i < line.length(); i++){
  	s[2*i] = '#';
  	s[2*i+1] =  line[i];
  }
  s[2*line.length()]='#';
  int n = 2*line.length()+1;
  int l = 0;
  int r = -1;
  
  for(int i = 0; i < n; i++){
  	if(i >= r){
  		int j = 0;
  		while(i+j < n && i-j >= 0 && s[i+j] == s[i-j]){
  			j++;	
		}	
		cnt[i] = j-1;
		r = i + j-1;
		l = i - (j - 1);
	}else{
		int mid = (l+r)/2;
		int j = mid - (i-mid);
		int b = cnt[j];
		
		if(b+i >= r){
			int z = r-i+1;
			while(i+z < n && i-z >= 0 && s[i+z] == s[i-z]){
				z++;
			}
			cnt[i] = z-1;
			r = i+z-1;
			l = i-(z-1);
		}else{
			cnt[i] = b;
		}
		
	}
  }
//  #a#a#a#aaaa
  int ans = 0;
  for(int i = 0; i < n;i++){
  	if(cnt[i] > ans){
  		ans = cnt[i];
	  }
  }
  cout << ans;
  return 0;
}
