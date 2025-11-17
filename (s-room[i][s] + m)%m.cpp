#include <bits/stdc++.h>
using namespace std;

int n,m;
int room[10005][105];
int nextR[10005][105];
int s;

long long res;

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  int t = 0;
  for(int i = 0; i < n; i++){
  	for(int j = 0; j < m; j++){
  		cin >> room[i][j];
  		cin >> nextR[i][j];
		
	}
  }
  
  cin >> s;
  
  
  for(int i = 0; i < n; i++){
  		res += nextR[i][s];
  		res %=20123;
  		int c = nextR[i][s];
  		int ls = s;
  		int b = 0;
  		int flag = 0;
  		
  		for(int j = 0; j < m; j++){
  			if(room[i][(ls+j)%m] == 1){
  				b++;	
			}
			if(b == c){
				flag = 1;
				s = j;
				break;
			}	
		}
		if(flag){
			continue;
		}
		int a = c%(b);
		
		while(true){
			if(room[i][ls] == 1){
				a--;
				
			}
			if(a == 0){
				break;
			}
			ls = (ls + 1 )%m;
		}
		s = ls;
		
  }
  
  cout << res;
  
  return 0;
}
