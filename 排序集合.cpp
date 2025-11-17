#include <bits/stdc++.h>
using namespace std;

int n,k;

int main()
{
  // ?????????
  cin >> n;
  cin >> k;
  int z = 0;
  if(k == 1){
  	cout << 0;
  	return 0;
  }
  while(k > 1){
  	
  	k--;
  
  	
  	int j = pow(2,n-1);
  	int i = z+1;
  	
  	while(true){
  		if(k <= j){
  			cout << i << " ";
  			z = i;
  			n--;
  			break;
		}else{
			k-=j;
			i++;
			n--;
			j = pow(2,n-1);
		}
	}
	
  	
  }
  
  
  return 0;
}
