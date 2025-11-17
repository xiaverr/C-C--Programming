#include <bits/stdc++.h>
using namespace std;

int n,r;
int temp[25];

void process(int i, int j){
  if(i > r){
  	for(int i = 1; i <= r; i++){
  		cout << setw(3) << temp[i];	
	}
	cout << endl;
	return;
  }
  
  for(int k = j; k <= n; k++){
  	temp[i]= k;
  	process(i+1,k+1);
  }
} 

int main()
{
	
  cin >> n >> r;
  
  process(1,1);
  
  
  return 0;
}
