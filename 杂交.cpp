#include <iostream>
using namespace std;

struct Node{
	int isHave;
	int time;
	int ways[2000][2];
	int num;
	int gettime;
}nodes[2001];

int N,M,K,T;

int process(int a){
	
	
	if(nodes[a].isHave == 1){
		return nodes[a].gettime;
	}
	
	int min =  200000000;
	for(int i = 0; i < nodes[a].num; i++){
		
		
  		
  		int gettime =  max(process(nodes[a].ways[i][0]),process(nodes[a].ways[i][1])) + max(nodes[nodes[a].ways[i][0]].time,nodes[nodes[a].ways[i][1]].time);
  		
  		if(gettime < min){
  			min = gettime;
		}
  	}
  	
	nodes[a].gettime = min;
	
	nodes[a].isHave = 1;
  	
  	return min;
	
}


int main()
{
	
	

  
  cin >> N;
  cin >> M;
  cin >> K;
  cin >> T;
  
  for(int i = 1; i <= N; i++){
  	nodes[i].isHave = 0;
  	nodes[i].time = 0;
  	nodes[i].num = 0;
  	nodes[i].gettime = 200000000;
  }
  
  for(int i = 1; i <= N; i++){
  	cin >> nodes[i].time;
  }
  
  int have;
  for(int i = 0; i < M; i++){
  	cin >> have;
  	nodes[have].isHave = 1;
  	nodes[have].gettime = 0;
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
  
  
  
  
  cout << process(T);
  
  

  return 0;
}
