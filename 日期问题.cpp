#include <bits/stdc++.h>
using namespace std;
#include <iostream>
#include <iomanip>
int a,b,c;
string datas[3];


int d1[13]={0,31,29,31,30,31,30,31,31,30,31,30,31};
int d2[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};

bool check(int year, int month, int day){
	
	if(month > 12){
		return false;
	}
	if(year % 4 == 0 && year % 100 != 0 || year % 400 == 0){
		if(d1[month] >= day && day > 0){
			return true;
		}else{
			return false;
		}
	}else{
		if(d2[month] >= day&& day > 0){
			return true;
		}else{
			return false;
		}
	}	
	
}

int main()
{
  // ?????????
  cin >> a;
  getchar();
  cin >> b;
  getchar();
  cin >> c;
  int j = 0; 
  int year1 = 1900+a;
  if(year1 < 1960){
  	year1 = 2000+a;
  }
  int month1 = b;
  int day1 = c;
  int bijiao1 = year1*10000 + month1 * 100 + day1;
  if(check(year1,month1,day1)){
  	datas[j] = to_string(year1) + "-" + string(2 - to_string(month1).length(), '0') + to_string(month1) + "-" + string(2 - to_string(day1).length(), '0') + to_string(day1);
  	j++;
  }
  
  int year2 = 1900+c;
  if(year2 < 1960){
  	year2 = 2000+c;
  }
  int month2 = a;
  int day2 = b;
  int bijiao2 = year2*10000 + month2 * 100 + day2;
  if(check(year2,month2,day2) && bijiao1 != bijiao2){
  	datas[j] = to_string(year2) + "-" + string(2 - to_string(month2).length(), '0') + to_string(month2) + "-" + string(2 - to_string(day2).length(), '0') + to_string(day2);
  	j++;
  }
  
  
  int year3 = 1900+c;
  if(year3 < 1960){
  	year3 = 2000+c;
  }
  int month3 = b;
  int day3 = a;
  int bijiao3 = year3*10000 + month3 * 100 + day3;
  if(check(year3,month3,day3) && bijiao1 != bijiao3 && bijiao2 != bijiao3){
  	datas[j] = to_string(year3) + "-" + string(2 - to_string(month3).length(), '0') + to_string(month3) + "-" + string(2 - to_string(day3).length(), '0') + to_string(day3);
  	j++;
  }
  sort(datas,datas+j);
  for(int i = 0; i < j; i++){
  	cout << datas[i] << endl;
  }
  return 0;
}
