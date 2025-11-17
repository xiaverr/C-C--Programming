#include <iostream>
using namespace std;

int months[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
bool check(int i) //?????????
{
//	19218624
	int y = i /10000;
	int m = (i%10000)/100;
	int d = i%100;
	
    if (d <= 0 || m <= 0 || m >= 13) return false;
    if (m != 2) 
    {
        if (d > months[m]) return false;
    }
    else
    {
        int days = months[2] + (y % 4 == 0 && y % 100 != 0 || y % 400 == 0);
        if (d > days) return false;
    }
    
    return true;
}


int main()
{
  int i = 19120312;
  while(true){
//  	cout <<check(19218624);
  	if((i%10000)/100 == 6 && check(i) && i%2012 == 0 && i%3 == 0 && i%12 == 0){
  		break;
	}
	
	i++; 
  	
  } 
  cout << i;
  return 0;
}
