#include <bits/stdc++.h>

using namespace std;

string n;
int k,p;
int result[32]={1,0};

struct node{
	int num;
	char change[20];
} nodes[20];

long long a[15];
long long res=0;

void process(char c){
	if(a[c-'0']){
		return;
	}
	res++;
	a[c-'0']=1;
	for(int j = 0; j < nodes[c-'0'].num; j++){
		process(nodes[c-'0'].change[j]);
	}
	
}

void cheng(){
	
	for(int i = 0; i <= p;i++){	
		result[i] *=res;	
	}
	for(int i = 0; i <= p;i++){
		if(result[i] >= 10){	
			result[i+1] += result[i]/10;
			result[i] %= 10; 
			if(i+1 > p){
				p++;
			}
		}	
	}
}

int main()
{
  // ?????????
 
  cin >> n;
  cin >> k;

  for(int i = 0; i < k;i++){
  	int x;
  	cin >> x;
  	cin >> nodes[x].change[nodes[x].num];
  	nodes[x].num++;
  	
  }
 
  
  string::iterator sit = n.begin();
  for(; sit != n.end(); sit++){
  	process(*sit);
  	cheng();
  	res = 0;
  	memset(a,0,sizeof(a));
  	
  }
  
  for(int i = p; i >= 0; i--){
  	
  	cout << result[i];
  	
  }
 
  
  return 0;
}
