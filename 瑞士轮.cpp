#include <bits/stdc++.h>
using namespace std;
int  n,r,q;
struct Node{
	int id;
	int w;
	int score;
}nodes[200005];

struct Node loser[200005];
struct Node winner[200005];

bool cmp(struct Node x, struct Node y){
	if(x.score == y.score){
		return x.id < y.id;
	}
	
	return x.score > y.score;
}

int main()
{
  // ?????????
  cin >> n;
  cin >> r;
  cin >> q;
  
  for(int i = 0; i < 2*n; i++){
  	nodes[i].id = i+1;
  	cin >> nodes[i].score;
  	
  }
  
  for(int i = 0; i < 2*n; i++){
  	cin >> nodes[i].w;
  }
  sort(nodes,nodes+(2*n),cmp);
  for(int i = 0; i < r; i++){
  	int k = 0;
  	for(int j = 0; j < 2*n; j+=2){
  		
  		if(nodes[j].w > nodes[j+1].w){
  			nodes[j].score++;
  			winner[k] = nodes[j];
  			loser[k] = nodes[j+1];
		}else{
			nodes[j+1].score++;
  			winner[k] = nodes[j+1];
  			loser[k] = nodes[j];
		}	
		k++;
	}
	
	int z = 0;
	int a = 0;
	int b = 0;
	while(z < k && a < k){
		
		if(winner[z].score > loser[a].score){
			nodes[b] = winner[z];
			z++;
		}else if(winner[z].score < loser[a].score){
			nodes[b] = loser[a];
			a++;
		}else{
			if(winner[z].id > loser[a].id){
				nodes[b] = loser[a];
				a++;
			}else{
				nodes[b] = winner[z];
				z++;
			}
		}
		b++;
		
	}
	
	while(z < k){
		
		nodes[b] = winner[z];
		z++;
		b++;
	}
	
	while(a < k){
		
		nodes[b] = loser[a];
		a++;
		b++;
	}

	
  }
  cout << nodes[q-1].id;
  
  return 0;
}
