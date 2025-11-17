#include <bits/stdc++.h>
using namespace std;

int res(string work){
	if(work == "BangZhu"){
		return 1;
	}else if(work == "FuBangZhu"){
		return 2;
	}else if(work == "HuFa"){
		return 3;
	}else if(work == "ZhangLao"){
		return 4;
	}else if(work == "TangZhu"){
		return 5;
	}else if(work == "JingYing"){
		return 6;
	}else if(work == "BangZhong"){
		return 7;
	}
}

string res1(int z){
	if(z == 1){
		return "BangZhu";
	}else if(z == 2){
		return "FuBangZhu";
	}else if(z == 3){
		return "HuFa";
	}else if(z == 4){
		return "ZhangLao";
	}else if(z == 5){
		return "TangZhu";
	}else if(z == 6){
		return "JingYing";
	}else if(z == 7){
		return "BangZhong";
	}
}

struct Node{
	int id;
	string m;
	int z;
	int g;
	int d; 
}nodes[115];

bool cmp1(struct Node x, struct Node y){
	if(x.g == y.g){
		return x.id < y.id;
	}
	
	return x.g > y.g;
}

bool cmp2(struct Node x, struct Node y){
	
	if(x.z == y.z && x.d == y.d){
		return x.id < y.id;
	}
	
	if(x.z == y.z){
		return x.d > y.d;
	}
	return x.z < y.z;
}

int n;

struct Node BangZhu;
struct Node FuBangZhus[5];
int cfbz;
int k;

int main()
{
  cin >> n;
  string w;
  for(int i = 1; i <= n; i++){
  	struct Node node;
  	cin >> node.m;
	cin >> w;
	node.z = res(w);
	cin >> node.g;
	cin >> node.d;
	node.id = i;
	
	if(node.z == 1){
		BangZhu = node;
	}else if(node.z == 2){
		FuBangZhus[cfbz] = node;
		cfbz++;
	}else{
		nodes[k] = node;
		k++;
	}
	
  }
  cout << BangZhu.m << " BangZhu"<< " " << BangZhu.d << endl;	
  
  
  for(int i = 0; i < cfbz; i++){
  	cout << FuBangZhus[i].m << " FuBangZhu"<< " " << FuBangZhus[i].d << endl;	
  }
  
  sort(nodes,nodes+k,cmp1);
  
  for(int i = 0; i < k; i++){
  	if(i < 2){
  		nodes[i].z = 3;
	}else if(i < 6){
		nodes[i].z = 4;
	}else if(i < 13){
		nodes[i].z = 5;
	}else if(i < 38){
		nodes[i].z = 6;
	}else{
		nodes[i].z = 7;
	}
  }
  
  sort(nodes,nodes+k,cmp2);
 
  
  for(int i = 0; i < k; i++){
  	cout << nodes[i].m << " " << res1(nodes[i].z) << " "<< nodes[i].d << endl;	
  }
  
  
  return 0;
}

