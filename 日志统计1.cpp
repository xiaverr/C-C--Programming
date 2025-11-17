#include <iostream>
#include <vector> 
#include<algorithm>
using namespace std;



struct node{
	
	int ts;
	int id;
} nodes[100001];

bool cmp(struct node x,struct node y){
	return x.ts < y.ts;
}

int main()
{
  // 请在此输入您的代码
  
  int n,d,k;
  cin >> n;
  cin >> d;
  cin >> k;
  
  

//  int maxIndex = 0;
  for(int i = 0; i< n; i++){
  	int ts,id;
  	cin >>ts;
  	cin >>id;
  	nodes[i].id= id;
  	nodes[i].ts = ts;
  } 
  sort(nodes,nodes+n,cmp);
  
  int left = 0;
  int right = 0;
  int cnt[100001]={0};
  int res[100001]={0};
  for(;right < n; right++){
  	
    cnt[nodes[right].id]++;
    while(nodes[left].ts < nodes[right].ts-d+1){
		cnt[nodes[left].id]--;
		left++;
	}
  	if(cnt[nodes[right].id] >= k){
  		res[nodes[right].id] = 1;
	}
	
  }
  
  
  for(int i = 0; i < 100005;i++){
  	if(res[i] == 1){
  		cout <<i<<endl;
	  }
  }
  
  return 0;
}
