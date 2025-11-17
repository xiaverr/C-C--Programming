#include <iostream>
using namespace std;
int main()
{
  // 请在此输入您的代码
  long long res = 0;
  for(int i = 1; i <= 2019;i++){
  	
  	int chu = 1;
  	while(i/chu){
  		int wei = (i/chu)%10;
  		if(wei == 0 || wei == 2 || wei== 1 || wei == 9){
  			res += i*i;
  			break;	
		} 
		chu *=10; 
  			
	}
  	
  	
  }
  
  cout << res;
  
  return 0;
}
