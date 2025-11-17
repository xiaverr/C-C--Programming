#include <bits/stdc++.h>
using namespace std;

string line;

string w[20]={"ling","yi","er","san","si","wu","liu","qi","ba","jiu"};

int main()
{
	cin >> line;
	
	for(int i = 0; i < line.length()-1;i++){
		if(line[i]=='-'){
			cout << "fu ";
		}else{
			cout << w[line[i]-'0'] << " ";
		}
	}
	
	cout << w[line[line.length()-1]-'0'] ;
	
	return 0;
}
