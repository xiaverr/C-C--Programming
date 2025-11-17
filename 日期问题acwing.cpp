#include <bits/stdc++.h>
using namespace std;


set<int> res;
int i;
int days1[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
int days2[13] = {0,31,29,31,30,31,30,31,31,30,31,30,31};

bool valid(int y, int m, int d){
	
	int date = y * 10000 + m * 100 + d;
	if(!(date >= 19600101 && date <= 20591231)){
		return false;
	}
	if(!(m >= 1 && m <= 12)){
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

void print(int date){
	
	int day = date%100;
	int month = (date/100)%100;
	int year = date/10000;
	
	printf("%d-%02d-%02d\n",year, month, day);
}

int main()
{
  // ?????????
  int y1 = 1900;
  int y2 = 2000;
	
  int a,b,c;
  scanf("%d/%d/%d",&a,&b,&c);
  
  //ymd
  if(valid(y1+a, b, c)){
  	int date = (y1+a) * 10000 + b * 100 + c;
  	res.insert(date);
  }
  
  
  
  if(valid(y2+a, b, c)){
  	int date = (y2+a) * 10000 + b * 100 + c;
  	res.insert(date);
  }
  
  
  
  if(valid(y1+c, a, b)){
	int date = (y1+c) * 10000 + a * 100 + b;
	res.insert(date);
  }
	  
  if(valid(y2+c, a, b)){
	int date = (y2+c) * 10000 + a * 100 + b;
	res.insert(date);
  }
  
  if(valid(y1+c, b, a)){
  	int date = (y1+c) * 10000 + b * 100 + a;
  	res.insert(date);
  }
  
  if(valid(y2+c, b, a)){
  	int date = (y2+c) * 10000 + b * 100 + a;
  	res.insert(date);
  }
  
  set<int>::iterator it;
  for(it = res.begin();it != res.end();it++) print(*it);

  
  return 0;
}
