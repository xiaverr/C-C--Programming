#include <bits/stdc++.h>
using namespace std;

int N,na,nb;
int maps[5][5]={{0,-1,1,1,-1},{1,0,-1,1,-1},{-1,1,0,-1,1},{-1,-1,1,0,1},{1,1,-1,-1,0}};
int a[205];
int b[205];
int s1,s2;
int main()
{
  cin >> N >> na >> nb;
  
  for(int i = 0; i < na; i++){
  	cin >> a[i]; 
  }
  
  for(int i = 0; i < nb; i++){
  	cin >> b[i]; 
  }
  
  int i = -1;
  int j = -1;
  
  while(N--){
  	i=(i+1)%na;
  	j=(j+1)%nb;
  	
  	if(maps[a[i]][b[j]] == 1){
  		s1++;	
	}else if(maps[a[i]][b[j]] == -1){
		s2++;
	}
  	
  }
  cout << s1 << " " << s2;
  return 0;
}
