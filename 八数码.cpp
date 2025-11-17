#include <bits/stdc++.h>
using namespace std;

char m[5][5];

struct Node{
	int x;
	int y;
};

int main()
{
  // ?????????
  int x,y;
  for(int i = 0; i < 3; i++){
  	for(int j = 0; j < 3; j++){
  		cin >> m[i][j];	
  		if(m[i][j] == 'x'){
  			x = i;
			y = j;	
		}
	}
  }
  
  struct Node first;
  first.x = x;
  first.y = y;
  
  
  
  return 0;
}
