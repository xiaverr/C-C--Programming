#include <bits/stdc++.h>
using namespace std;

int y,d;

int days[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};



int main()
{
  // ?????????
  cin >> y >> d;
  
  if (y%400 == 0 || y%4 == 0 && y%100 != 0){
	days[2] = 29;
  }
  
  for(int i = 1; i <= 12; i++){
  	if(d - days[i] <= 0){
  		printf("%d\n%d",i,d);
  		break;
	}
	d-=days[i];
  }
  
  return 0;
}
