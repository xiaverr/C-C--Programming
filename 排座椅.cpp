#include <bits/stdc++.h>
using namespace std;

struct node{
	int p;
	int num;
	
};
struct node hang[1005];
struct node lie[1005];
//k是行，l是列方向。 
int k,l,d;
//m是行，n是列 
int m,n;

bool cmp(struct node x, struct node y){
	
	return x.num>y.num;
}

bool cmp1(struct node x, struct node y){
	
	return x.p < y.p;
}

int main()
{
  // 请在此输入您的代码
  
  cin >> m;
  cin >> n;
  cin >> k;
  cin >> l;
  cin >> d;
  
  int x1,y1,x2,y2;
  for(int i = 0; i < d; i++){
  	cin >> x1;
	cin >> y1;  
	cin >> x2;
	cin >> y2;	
	
	if(x1 == x2){
		lie[min(y1,y2)].p = min(y1,y2);
		lie[min(y1,y2)].num++;
	}else {
		hang[min(x1,x2)].p = min(x1,x2);
		hang[min(x1,x2)].num++;
	}
  	
  }
  
  sort(hang,hang+1005,cmp);
  sort(lie,lie+1005,cmp);
  
  sort(hang,hang+k,cmp1);
  sort(lie,lie+l,cmp1);
  
  string h="";
  for(int i = 0; i < k; i++){
  	h += to_string(hang[i].p) + " ";
  }
  
  for(int i = 0; i < h.size()-1; i++){
  	cout << h[i];
  }
  cout << endl;
  string li = "";
  for(int i = 0; i < l; i++){
  	li += to_string(lie[i].p) + " ";
  }
  for(int i = 0; i < li.size()-1; i++){
  	cout << li[i];
  }
  
  return 0;
}
