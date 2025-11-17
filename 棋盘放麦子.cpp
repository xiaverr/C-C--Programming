#include <iostream>
#include <cmath>
using namespace std;
int main()
{
  // 请在此输入您的代码
  
  string count = "1";

  
  for(int i = 1; i <= 64;i++){
  	int jin = 0;
  	for(int j = count.size()-1; j >=0; j--){
  		
  		int wei = count[j] - '0';
  		
  		int res = (wei*2) + jin;
  		
  		wei = res%10;
  		
  		count[j] = wei + '0';
  		
  		jin = res/10;
	  }
	  
	  if(jin == 1){
	  	count =  "1"+count;
	  }
  	
  }
  
  
  cout << count;
  
  return 0;
}
