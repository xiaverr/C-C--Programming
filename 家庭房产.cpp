#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int id;
	int area;
	int c;
}nodes[10005];
int cnt[10005];
int parent[10005];
int ar[10005];
int mid[10005];
int t[10005];
int c1[10005];
int rank2[10005];

struct n1{
	int mid;
	int t;
	double area;
	double c; 
}ns[10005];

bool cmp(struct n1 n2, struct n1 n3){
	 return n2.area > n3.area;
}

int find(int x)
{
    return x == parent[x] ? x : (parent[x] = find(parent[x]));
}
void to_union(int x1, int x2)
{
    int f1 = find(x1);
    int f2 = find(x2);
    if (rank2[f1] > rank2[f2])
        parent[f2] = f1;
    else
    {
        parent[f1] = f2;
        if (rank2[f1] == rank2[f2])
            ++rank2[f2];
    }
}

bool is_same(int e1, int e2)
{
        return find(e1) == find(e2);
}

int main()
{
  // ?????????
  cin >> n;
  for (int i = 0; i < 10005; ++i){
  	parent[i] = i;
  	mid[i] = 1e9;
  }
        
  int id,f,m,child,c,area,k;
  for(int i = 0; i < n; i++){
  	cin >> id >> f >> m >> k;
  	id++;
  	f++;
  	m++;
  	nodes[id].id = id;
  	if(f != 0){
  		to_union(f,id);
	}
	if(m != 0){
		to_union(id,m);
	}
  	cnt[f] = 1;
  	cnt[m] = 1;
  	cnt[id] = 1;
  	for(int j = 0; j < k; j++){
  		cin >> child;
		child++;
		cnt[child] = 1;	
		to_union(child,id);
	}
	cin >> c >> area;
	nodes[id].c = c;
	nodes[id].area = area;
  }
  int ans = 0;
  
 
  for(int i = 1; i < 10005; i++){
  	if(cnt[i]==1){
  		int p = find(i);
		ar[p]+=nodes[i].area;
		c1[p]+=nodes[i].c;
		t[p]++;	
		mid[p]=min(mid[p],i);	
	}
  }
  for(int i = 1; i < 10005; i++){
  	if(parent[i]==i && cnt[i]==1){
  		double aa = (double)ar[i]/t[i];
		double ac = (double)c1[i]/t[i];
  		ns[ans].area = aa;
  		ns[ans].c = ac;
  		ns[ans].mid = mid[i]-1;
  		ns[ans].t = t[i];
		ans++;  
	}
  }
  
  sort(ns,ns+ans,cmp);
   cout << ans << endl;
  for(int i = 0; i < ans; i++){
  	printf("%04d %d %.3f %.3f\n",ns[i].mid,ns[i].t,ns[i].c,ns[i].area);
  }
  
  return 0;
}
