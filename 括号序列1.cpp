#include <bits/stdc++.h>
using namespace std;

string line;

struct Node{
	int type;
	int i;
};

stack<struct Node> h;


int main()
{
  cin >> line;
  for(int i = 0; i < line.length(); i++){
  	if(line[i] == '('){
  	  struct Node node = {1,i};
  	  h.push(node);	
	}else if(line[i] == ')'){
		if(h.top().type == [){
			
		}
	}
  }
  
  return 0;
}

