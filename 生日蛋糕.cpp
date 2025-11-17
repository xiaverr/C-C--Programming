#include <bits/stdc++.h>
using namespace std;

int n,m;

int R[25];
int H[25];

int ans;


void process(int cur, int v,int s){
	
	if(s+(2*(n-v)/R[cur+1]) >= ans){
		return;
	}
	
	
	if(cur < 1){
		if (v == n){
			ans = min(s,ans);
		}
		return;
	}
	
	
	int minR = cur;
	int maxR = min((int)sqrt((n-v)/cur),R[cur+1]-1);
	
	for(int i = maxR; i >= minR; i--){
		int minH = cur;
		int maxH = min((n-v)/(i*i),H[cur+1]-1);
		for(int j = maxH; j >= minH; j--){
			int curs = s+(2*i)*j;
			if(cur == m){
				curs += i*i;
			}
			R[cur] = i;
			H[cur] = j;
		
			if(curs < ans){
				int cv = (i*i)*j;
				if(v+cv > n){
					continue;
				}
				process(cur-1,v+cv,curs);
			}
		}
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  ans = 1e9;
  R[m+1] = 1e9;
  H[m+1] = 1e9;
  process(m,0,0);
  if(ans == 1e9){
  	cout << 0;
  	return 0;
  }
  cout << ans;
  
  return 0;
}
