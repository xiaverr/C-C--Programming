#include <bits/stdc++.h>
using namespace std;

int n,r;
int m[5005][5005];

int main()
{
  // ?????????
  cin >> n >> r;
  int x,y,w;
  for(int i = 0; i < n; i++){
  	cin >> x;
  	cin >> y;
  	x++;
  	y++;
  	cin >> w;
  	m[x][y] += w;
  }
  
  for(int i = 1; i <= 5001; i++){
  	for(int j = 1; j <= 5001; j++){
  		m[i][j] = m[i][j] + m[i-1][j] + m[i][j-1] - m[i-1][j-1];	
	}
  }
  
  if(r > 5001){
  	cout << m[5001][5001];
  	return 0;
  }
  int maxV = 0;
  for(int i = 1; i <= 5001-r+1; i++){
  	for(int j = 1; j <= 5001-r+1; j++){
  		int sum = m[i+r-1][j+r-1] - m[i+r-1][j-1] - m[i-1][j+r-1] + m[i-1][j-1];
  		if(sum > maxV){
  			maxV = sum;	
		}
	}
  }
  
  cout << maxV;
  
  return 0;
}
