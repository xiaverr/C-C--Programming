#include <bits/stdc++.h>
using namespace std;

int n;
char c;

int main()
{
  // ?????????
  cin >> n;
  cin >> c;
  
  int h = round((double)n/2);
  
  for(int i =  0; i < h; i++){
  	for(int j = 0; j < n; j++){
  		cout << c;
	  }
	  
	  cout << endl;
  }
  
  
  return 0;
}
