#include <bits/stdc++.h>
using namespace std;

int date1,date2;
int year1,m1,d1,year2,m2,d2;
int days1[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
int days2[13] = {0,31,29,31,30,31,30,31,31,30,31,30,31};
bool valid(int y, int m, int d){
	
	int date = y * 10000 + m * 100 + d;
	if(!(date >= date1 && date <= date2)){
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
  cin >> date1 >> date2;
  
  d1 = date1%100;
  m1 = (date1/100)%100;
  year1 = date1/10000;
  
  d2 = date2%100;
  m2 = (date2/100)%100;
  year2 = date2/10000;
  
  long long ans = 0;
  for(int i = year1; i <= year2; i++){
  	int a = i%10;
  	int b = (i/10)%10;
  	int c = (i/100)%10;
  	int d = (i/1000)%10;
  	//dcba
  	int m = a*10 + b;
  	int day = c*10 + d;
  	if(valid(i,m,day)){
  		ans+=1;	
	}
  }
  cout << ans;
  
  return 0;
}
