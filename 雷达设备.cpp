	#include <bits/stdc++.h>
	using namespace std;
	
	int n,d;
	struct Node{
		int x;
		int y;
	}nodes[1005];
	
	struct Line{
		double l;
		double r;
	}lines[1005];
	
	bool cmp(struct Line x, struct Line y){
		return x.r < y.r;
	}
	
	int main()
	{
	  // 请在此输入您的代码
	  cin >> n;
	  cin >> d;
	  for(int i = 0; i < n; i++){
	  	cin >> nodes[i].x;
	  	cin >> nodes[i].y;
	  	if(pow(d,2)-pow(nodes[i].y,2) < 0){
	  		cout << -1;
	  		return 0;
		}
	  	double p = (double)sqrt(pow(d,2)-pow(nodes[i].y,2));
	  
	  	
	  	lines[i].l = nodes[i].x-p;
	  	lines[i].r = nodes[i].x+p;
	  }
	  
	  sort(lines,lines+n,cmp);
	  long long ans = 0;
	  double point = INT_MIN;
	  for(int i = 0; i < n; i++){
	  	double l = lines[i].l;
	  	double r = lines[i].r;
	  	
	  	if(l <= point  && r >= point){
	  		
		}else{
			ans++;
			point = lines[i].r;
		}
	  }
	  
	  cout << ans;
	  return 0;
	}
