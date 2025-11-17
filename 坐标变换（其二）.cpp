#include <bits/stdc++.h>
using namespace std;

double k[100005];
double r[100005];
int n,m;
int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  int opt = 0;
  k[0]=1;
  for(int i = 1; i <= n; i++){
  	cin >> opt;
  	if(opt == 1){
  		cin >> k[i];
		r[i] = 0;	
	}else{
		cin >> r[i];
		k[i] = 1;
	}
  }
  
  
  for(int i = 1; i <= n; i++){
  	k[i] = k[i-1]*k[i];
  	r[i] = r[i-1]+r[i];
  }
  int l,r1;
  double x,y;
  for(int i = 1; i <= m; i++){
  	cin >> l;
  	cin >> r1;
  	cin >> x;
  	cin >> y;
  	
  	double totalK = k[r1]/k[l-1];
  	double totalR = r[r1]-r[l-1];
  	x = x*totalK;
  	y = y*totalK;
  	
  	double rx = x*cos(totalR)-y*sin(totalR);
  	double ry = x*sin(totalR)+y*cos(totalR);
  	
  	printf("%lf %lf\n",rx,ry);
//  	cout << x << " " << y << endl;
  }
  return 0;
}
