#include <bits/stdc++.h>
using namespace std;

int cw,ci,cn,cg;

set<string> sw;
set<string> si;
set<string> sn;
set<string> sg;

int ans[4];

set<string> cnt;


void process(string line){
	
	int length = line.size();
	if(length <= 1){
		if(line[0] == 'W'){
			if(ans[0] == 0){
				cout << line;
				ans[0]=1;
			}
		}
		
		if(line[0] == 'I'){
			if(ans[1] == 0){
				cout << line;
				ans[1]=1;
			}
		}
		if(line[0] == 'N'){
			if(ans[2] == 0){
				cout << line;
				ans[2]=1;
			}
		}
		if(line[0] == 'G'){
			if(ans[3] == 0){
				cout << line;
				ans[3]=1;
			}
		}
		return;
	}
	int flag = false;
	for(int i = 0; i < length-1; i++){
		
		string l = line.substr(i,2);
		
		if(sw.count(l)){
			string next = line.substr(0,i)+"W"+line.substr(i+2,length-(i+1));
			if(!cnt.count(next)){
				process(next);
			}
			cnt.insert(next);
		}
		if(si.count(l)){
			string next = line.substr(0,i)+"I"+line.substr(i+2,length-(i+1));
			if(!cnt.count(next)){
				process(next);
			}
			
			cnt.insert(next);
		}
		if(sn.count(l)){
			string next = line.substr(0,i)+"N"+line.substr(i+2,length-(i+1));
			if(!cnt.count(next)){
				process(next);
			}
			
			cnt.insert(next);
		}
		if(sg.count(l)){
			string next = line.substr(0,i)+"G"+line.substr(i+2,length-(i+1));
		
			if(!cnt.count(next)){
				process(next);
			}
			
			cnt.insert(next);
		}
	}
	
}

int main()
{
  // ?????????
  
  cin >> cw;
  cin >> ci;
  cin >> cn;
  cin >> cg;
  
  string w;
  for(int i = 1; i <= cw; i++){
  	cin >> w;
  	sw.insert(w);
  }
  
  for(int i = 1; i <= ci; i++){
  	cin >> w;
  	si.insert(w);
  }
  
  for(int i = 1; i <= cn; i++){
  	cin >> w;
  	sn.insert(w);
  }
  
  
   for(int i = 1; i <= cg; i++){
  	cin >> w;
  	sg.insert(w);
  }
  
  string line;
  cin >> line;
  
  process(line);
  
  return 0;
}
