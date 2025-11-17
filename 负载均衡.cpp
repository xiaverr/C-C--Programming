#include <bits/stdc++.h>
using namespace std;
struct Node{
	int a;
	int b;
	int c;
	int d;
	int e;
};
struct cmp {
    bool operator()(struct Node a,struct Node b) {
        return  a.e > b.e;  //Ð¡¶¥¶Ñ
    }
};

int n,m;
int com[200005];
priority_queue<struct Node, vector<struct Node>, cmp > q;

int main(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> com[i];
	}
	
	int a,b,c,d,e;
	while(m--){
		cin >> a >> b >> c >> d;
		e = a+c;
		if(q.size()){
			struct Node node = q.top();
			while(node.e <= a){
				q.pop();
				com[node.b]+=node.d;
				if(!q.size()){
					break;
				}
				node = q.top();
			}
		}
	
		if(d > com[b]){
			cout << -1 << endl;
		}else{
			com[b]-=d;
			cout << com[b] << endl;
			struct Node nn = {a,b,c,d,e};
			q.push(nn);
		}
		
	}
	return 0;
}
