#include <bits/stdc++.h>
using namespace std;

string s1;
string s2;
int n[1000005];
int main(){
	cin >> s1 >> s2;
	
	int j = 0;
	for(int i = 1; i < s2.length(); i++){
		while(j > 0 && s2[i] != s2[j]){
			j = n[j-1];
		}
		
		if(s2[j] == s2[i]){
			j++;
		}
		
		n[i] = j;
		
	}
	
	
	int i = 0;
	j = 0;
	
	while(i < s1.length()){
		
		if(s1[i] == s2[j]){
			i++;
			j++;
		}else{
			if(j == 0){
				i++;
			}else{
				j = n[j-1];
			}
		}
		
		
		if(j >= s2.length()){
			cout << i-s2.length()+1 << endl;
			j = n[j-1];
		}
	}
	
	for(int i = 0; i < s2.length(); i++){
		cout << n[i] << " ";
	}
}
