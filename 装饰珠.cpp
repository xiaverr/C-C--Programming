#include <iostream>
#include<algorithm>
using namespace std;

struct Node{
	int l;
	int weight[8];
	int num;
}nodes[10000];


bool cmp(struct Node x,struct Node y){
	return x.l> y.l;
}

int main()
{
  // ?????????
  
  int level[5] = {0};
  
  for(int i = 0; i < 6;i++){
  	
  	int count = 0;
  	int l = 0;
  	cin >> count;
  	
  	for(int j = 0; j < count; j++){
  		cin >> l;
  		level[l]++;
	}
  	
  }
  
  for(int i = 3; i > 0; i--){
  	level[i] = level[i]+level[i+1];
  }
  
  
  
  int M = 0;
  cin >> M;

  for(int i = 1; i <= M;i++){
  	cin >> nodes[i].l;
  	cin >> nodes[i].num;
  	for(int j = 1; j <= nodes[i].num; j++){
  		cin >> nodes[i].weight[j];
	}
  }
  
  sort(nodes+1,nodes+M+1,cmp);
  
  
  
  int (*dp)[301] = new int[10001][301];
  //对所有等级遍历 
  int index = 1;
  for(int z = 4; z > 0; z-- ){
  	//对具体的技能遍历 
  	while(index <= M){
  		if(nodes[index].l != z){
  			break;
		  }
  		//不同等级容量不同 
	  	for(int j = 1; j <= level[z]; j++){
	  		//对具体的技能，分放和不放；
			int plan1 =  dp[index - 1][j];
			int plan2 = 0;
			for(int k = 1; k <= nodes[index].num && k <= j; k++){
				plan2 = max(plan2, dp[index-1][j-k]+nodes[index].weight[k]);
			}
			dp[index][j] = max(plan1,plan2);
		}
		index++;
  	}
  }
  
  int res = -1;
  for(int i = 0; i <= 300; i++){
  	res = max(res,dp[M][i]);
  } 
  cout << res;
  
  return 0;
}
