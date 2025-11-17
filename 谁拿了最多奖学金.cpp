#include <bits/stdc++.h>
using namespace std;



struct Stu{
	int id;
	string name;
	int score;
	int ping;
	string ganbu;
	string xibu;
	int luwen;
	int jiangjin;
	
} stus[105];

bool cmp(struct Stu x,struct Stu y){
	if(x.jiangjin == y.jiangjin){
		return x.id < y.id;
	}else {
		return x.jiangjin > y.jiangjin;
	}
	
	
}

int main()
{
  // 请在此输入您的代码
  
  int n;
  cin >> n;
  
  int total = 0;
  
  for(int i = 0; i < n; i++){
  	stus[i].id = 0;
  	cin >> stus[i].name;
  	cin >> stus[i].score;
  	cin >> stus[i].ping;
  	cin >> stus[i].ganbu;
  	cin >> stus[i].xibu;
  	cin >> stus[i].luwen;
  	
  	if(stus[i].score >80 && stus[i].luwen > 0){
  		stus[i].jiangjin+=8000;
	}

	
	if(stus[i].score >85 && stus[i].ping > 80){
  		stus[i].jiangjin+=4000;
	}
	
	if(stus[i].score >90){
  		stus[i].jiangjin+=2000;
	}
	
	if(stus[i].score >85 && stus[i].xibu[0] == 'Y'){
  		stus[i].jiangjin+=1000;
	}
	
	if(stus[i].ping >80 && stus[i].ganbu[0] == 'Y'){
  		stus[i].jiangjin+=850;
	}
	
	total += stus[i].jiangjin; 
  }
  
  sort(stus,stus+n,cmp);
  cout << stus[0].name << endl;
  cout << stus[0].jiangjin << endl;
  cout << total;
  
  return 0;
}
