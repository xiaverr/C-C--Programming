#include <bits/stdc++.h>
using namespace std;

int n,w;

int tong[601];

int main()
{
  // ?????????
  cin >> n;
  cin >> w;
  int score=0;
  for(int i = 1; i <= n; i++){
  	
  	cin >> score;
  	
  	tong[score]++;
  	
  	
	int count = max(1,(int)floor(i*w*0.01));
	
	int c = 0;
	int index = 600;
	while(c < count && index >= 0){
		c+=tong[index];
		index--;
	}
	
	cout << index+1 << " ";
  	
  	
  }
  
  
  
  return 0;
}
