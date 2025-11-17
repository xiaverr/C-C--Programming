#include <iostream>
using namespace std;
int main()
{
  // ?????????
  
  int card[10] = {2020,2021,2021,2021,2021,2021,2021,2021,2021,2021};
  int i = 0;
  while(card[0] >= 0 && card[1] >= 0 && card[2] >= 0 && card[3] >= 0 && card[4] >= 0 && card[5] >= 0 && card[6] >= 0 && card[7] >= 0 && card[8] >= 0 && card[9] >= 0){
  	i++;
	int div = 1; 
  	int wei = 0;
	while(i/div != 0){
		wei = (i/div)%10;
		card[wei]--;
		div*=10;
	}
	
  }
  
  cout << i-1;
  
  return 0;
}
