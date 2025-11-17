#include <iostream>
using namespace std;

int months[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
bool check(int y, int m, int d) //?????????
{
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
  // 请在此输入您的代码
  
  int date = 0;
  cin >> date;
//  20200202
//  int w8 = date/10000000;
//  int w7 = (date-(w8*10000000))/1000000;
//  int w6 = (date-(w8*10000000 + w7*1000000))/100000;
//  int w5 = (date-(w8*10000000 + w7*1000000 + w6*100000))/10000;
  
  int year = date/10000;

  int w8 = (year/1000)%10;
  int w7 = (year/100)%10;
  int w6 = (year/10)%10;
  int w5 = (year/1)%10;
  
  int month = w5*10 + w6;
  int day =  w7*10 + w8;
  
  int target = year * 10000 + month*100 + day;
  
  while(!check(year,month,day) || target <= date){
  	year += 1;
  	w8 = (year/1000)%10;
  	w7 = (year/100)%10;
  	w6 = (year/10)%10;
  	w5 = (year/1)%10;
  	month = w5*10 + w6;
  	day = w7*10 + w8;
  	target = year * 10000 + month*100 + day;
  }
  cout<<target<< endl;
  
  while(!check(year,month,day) || w8 != w6 || w7!=w5){
  	year++;
  	w8 = (year/1000)%10;
  	w7 = (year/100)%10;
  	w6 = (year/10)%10;
  	w5 = (year/1)%10;
  	month = w5*10 + w6;
  	day = w7*10 + w8;
  	target = year * 10000 + month*100 + day;
  }
  cout<<target<< endl;
  return 0;
}


