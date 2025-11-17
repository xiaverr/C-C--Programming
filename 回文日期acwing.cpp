#include <bits/stdc++.h>
using namespace std;

int s,e;

int d1[13]={0,31,29,31,30,31,30,31,31,30,31,30,31};
int d2[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};

bool check(int year, int month, int day){
	
//	20111231
	int yearE = e/10000;
	int a = e%10;
  	int b = (e/10)%10;
  	int c = (e/100)%10;
  	int d = (e/1000)%10;
	int monthE = d*10 + c;
  	int dayE = b*10 + a;
  	
  	int yearS = s/10000;
	a = s%10;
  	b = (s/10)%10;
  	c = (s/100)%10;
  	d = (s/1000)%10;
	int monthS = d*10 + c;
  	int dayS = b*10 + a;
  	
  	if(year > yearE){
  		return false;
	}
	if(year == yearE && month > monthE){
  		return false;
	}
	if(year == yearE && month == monthE  && day > dayE){
  		return false;
	}
	
	if(year < yearS){
  		return false;
	}
	if(year == yearS && month < monthS){
  		return false;
	}
	if(year == yearS && month == monthS  && day < dayS){
  		return false;
	}
	
	if(month > 12){
		return false;
	}
	if(year % 4 == 0 && year % 100 != 0 || year % 400 == 0){
		if(d1[month] >= day){
			return true;
		}else{
			return false;
		}
	}else{
		if(d2[month] >= day){
			return true;
		}else{
			return false;
		}
	}	
	
}

int main()
{
  // 请在此输入您的代码
  cin >> s;
  cin >> e;
//  20110101
  int yearS = s/10000;
  int yearE = e/10000;
  long long ans = 0;
  for(int i = yearS; i <= yearE; i++){
//  	2011 1102
  	int a = i%10;
  	int b = (i/10)%10;
  	int c = (i/100)%10;
  	int d = (i/1000)%10;
  	int month = a*10 + b;
  	int day = c*10 + d;
  	if(check(i,month,day)){
  		ans++;	
	}
  }
  cout << ans;
  return 0;
}
