#include <bits/stdc++.h>
using namespace std;

int s,e;

int getYear(int year){
	if (year%400 == 0 || year%4 == 0 && year%100 != 0)
		return 366;
	else
		return 365;
}

int days1[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
int days2[13] = {0,31,29,31,30,31,30,31,31,30,31,30,31};

int getMonth(int year, int month){
	int res = 0;
	if (year%400 == 0 || year%4 == 0 && year%100 != 0)
		for(int i = 1; i < month; i++){
			res += days2[i];
		}
	else
		for(int i = 1; i < month; i++){
			res += days1[i];
		}
	return res;
}

int main()
{
  // 请在此输入您的代码
  
  while(cin >> s >> e){
  	if(e < s){
  	int t = s;
  	s = e;
  	e = t;
  }
  
  int sd = s%100;
  int sm = (s/100)%100;
  int sy = s/10000;
  
  int ed = e%100;
  int em = (e/100)%100;
  int ey = e/10000;
  
  int total = 0;
  
  for(int i = sy; i < ey; i++){
  	total += getYear(i);
  }
  total -= getMonth(sy,sm);
  total += getMonth(ey,em);
  total -= sd-1;
  total += ed;
  
  
  cout << total << endl;
  }
  return 0;
}


