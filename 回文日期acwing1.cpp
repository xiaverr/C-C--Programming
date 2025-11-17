#include <bits/stdc++.h>
using namespace std; 

int date;
int days1[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
int days2[13] = {0,31,29,31,30,31,30,31,31,30,31,30,31};

bool valid(int y, int m, int d){
	int date1 = y * 10000 + m * 100 + d;
	if(!(date1 > date && date <= 100000000)){
		return false;
	}
	
	if(!(m >=1 && m <= 12)){
		return false;
	}
	
	if (y%400 == 0 || y%4 == 0 && y%100 != 0){
		if(!(d >=1 && d <= days2[m])){
			return false;
		}
	}else{
		if(!(d >=1 && d <= days1[m])){
			return false;
		}
	}
	return true;
}

int main()
{
  // ?????????
  
  cin >> date;
  bool flag1 = true;
  bool flag2 = true;
  int day = date%100;
  int month = (date/100)%100;
  int year = (date/10000);
  
  for(int i = year; i <= 10000; i++){
  	//dcba
  	int a = i%10;
  	int b = (i/10)%10;
  	int c = (i/100)%10;
  	int d = (i/1000)%10;
  	
  	int y = i;
  	int m = a*10+b;
  	int d1 = c*10+d;
  	
  	if(flag1 && valid(y,m,d1)){
  		printf("%d%02d%02d\n",y,m,d1);
  		flag1 = false;
	}
	
	if(flag2 && m == d1 && c!=d && valid(y,m,d1)){
		printf("%d%02d%02d\n",y,m,d1);
  		flag2 = false;
	}
	
	if(!flag1 && !flag2){
		break;
	}
  }
  
  
  
  return 0;
}
