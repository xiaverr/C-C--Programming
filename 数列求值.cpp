#include <iostream>
using namespace std;
int main()
{
  // ?????????
  
  int a = 1;
  int b = 1;
  int c = 1;
  
  
  for (int i = 4; i <= 20190324;i++){
  	int temp1  = c;
  	int temp2 = b;
  	c = c%10000+a%10000+b%10000;
  	b = temp1;
  	a = temp2;
  }
  
  
  printf("%04d",c%10000);
  return 0;
}
