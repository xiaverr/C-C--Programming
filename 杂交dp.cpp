#include <iostream>
using namespace std;

struct Node{
	int isHave;
	int time;
	int ways[2000][2];
	int num;
}nodes[2001];



int main(){
	
	
	int N,M,K,T;
  
  cin >> N;
  cin >> M;
  cin >> K;
  cin >> T;
  
  for(int i = 1; i <= N; i++){
  	nodes[i].isHave = 0;
  	nodes[i].time = 0;
  	nodes[i].num = 0;
  }
  
  for(int i = 1; i <= N; i++){
  	cin >> nodes[i].time;
  }
  
  int have;
  for(int i = 0; i < M; i++){
  	cin >> have;
  	nodes[have].isHave = 1;
  }
  
  int c;
  int a;
  int b;
  for(int i = 0; i < K; i++){
  	cin >> a;
  	cin >> b;
  	cin >> c;
  	nodes[c].ways[nodes[c].num][0] = a;
  	nodes[c].ways[nodes[c].num][1] = b;
  	nodes[c].num++;
  }
  

  int (* dp)[2001] = new int[2001][2001];
  
  for(int i = 1; i <= N; i++){
  	if(nodes[i].isHave){
  		dp[0][i] = 0;
	}else{
		dp[0][i] = 200000000;
	}
  }
  
  for(int i = 1; i <= N; i++){
  	for(int j = 1; j <= N; j++){
  		int min = dp[i-1][j];
  		bool isChange = 0;
	  	for(int k = 0; k < nodes[j].num; k++){
	  		int temp = max(dp[i-1][nodes[j].ways[k][0]],dp[i-1][nodes[j].ways[k][1]]) +  max(nodes[nodes[j].ways[k][1]].time,nodes[nodes[j].ways[k][0]].time);
	  		
	  		if(temp < min){
	  			isChange = 1;
	  			min = temp;	
			}
		}	
		dp[i][j] = min;
		
	}
  }
  
  
	cout << dp[2000][T];
  return 0;
}
