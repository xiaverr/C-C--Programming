#include <bits/stdc++.h>

using namespace std;

int xi[105];
int n;

int main()
{
  // ?????????
  
  cin >> n;
  
  for(int i = n; i >= 0; i--){
  	
  	cin >> xi[i];
  	
  }
  
  
  
  int flag = 1;
  for(int i = n; i >= 0; i--){
  	string xiang = "";
  	if(flag){
  		if(xi[i] < 0){
		  		xiang +="-";
		}
	  	if(i > 1){
	  			
	  		if(xi[i] == 1 || xi[i] == -1){
				xiang += "x^" + to_string(i);
				flag = 0;
			}else if(xi[i] != 0){
				xiang += to_string(abs(xi[i])) + "x^" + to_string(i);
				flag = 0;
			}
		}else if(i == 1){
		
			if(xi[i] == 1 || xi[i] == -1){
				xiang += "x";
				flag = 0;
			}else if(xi[i] != 0){
				xiang += to_string(abs(xi[i])) + "x";
				flag = 0;
			}
			
		}else {
			if(xi[i] != 0){
				xiang += to_string(abs(xi[i]));
				flag = 0;
			}
		}
		
	}else if(i == 0){
		if(xi[i] < 0){
		  	xiang +="-";
		}
		if(xi[i] > 0){
			xiang +="+";
		}
		if(xi[i] != 0){
				xiang += to_string(abs(xi[i]));
		}
	}else if(i==1){
		if(xi[i] < 0){
	  		xiang +="-";
		}
		
		if(xi[i] > 0){
			xiang +="+";
		}
		
		if(xi[i] == 1 || xi[i] == -1){
			xiang += "x";
		}else if(xi[i] != 0){
			xiang += to_string(abs(xi[i])) + "x";
		}
	}else {
		if(xi[i] < 0){
	  		xiang +="-";
		}
		
		if(xi[i] > 0){
			xiang +="+";
		}
		
		if(xi[i] == 1 || xi[i] == -1){
			xiang += "x^" + to_string(i);
		}else if(xi[i] != 0){
			xiang += to_string(abs(xi[i])) + "x^" + to_string(i);
		}
	}
  	
  	cout << xiang;
  	
  	
  }
  
  
  return 0;
}
