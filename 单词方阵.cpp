#include <bits/stdc++.h>
using namespace std;

int n;
char words[105][105];
int res[105][105];

int t[8][2]={{1,0},{-1,0},{0,1},{0,-1},{1,1},{1,-1},{-1,1},{-1,-1}};
string target = "yizhong";

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  string line;
  for(int i = 0; i < n; i++){
  	cin >> line;
  	for(int j = 0; j < n; j++){
  	
  		words[i][j] = line[j];
  	
  	}
  	
  }
  
  
  for(int i = 0; i < n; i++){
  	
  	for(int j = 0; j < n; j++){
  	
  		if(words[i][j] == 'y'){
  			
  			for(int k = 0; k < 8; k++){
	  			int x = i;
	  			int y = j;
	  			int index = 0;
	  			int flag = 1;
			  	while(index < target.size()){
			  		if(x < 0 && x >= n && y < 0 && y >= n ){
			  			flag = 0;
						break;
			  			
					  }
			  		if(words[x][y] != target[index]){
			  			flag = 0;
						break;
						  	
					}
			  		index++;
			  		x+=t[k][0];
			  		y+=t[k][1];
				}
				if(flag){
					x = i;
					y = j;
					index = 0;
					while(index < target.size()){
						
						res[x][y] = '*';
						x+=t[k][0];
			  			y+=t[k][1];
			  			index++;
					}
					
				}	
  				
			}
  			
		}
  	
  	}
  	
  }
  
  for(int i = 0; i < n; i++){
  	
  	for(int j = 0; j < n; j++){
  		if(res[i][j] == '*'){
  			cout << words[i][j];
		}else {
			cout << "*";
		}
  		
  	
  	}
  	cout << endl;
  	
  }
  return 0;
}
