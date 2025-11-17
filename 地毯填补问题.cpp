#include <bits/stdc++.h>
using namespace std;

int k;
int x,y;

void process(int x1, int y1, int x2, int y2, int tx, int ty){
	
	if(x1 == x2 && y1 == y2){
		return;
	}
	
	
	int length = x2-x1+1;
	
	int midX = (x1+x2+1)/2;
	int midY = (y1+y2+1)/2;
	
	
	if(tx < midX && ty < midY){
		cout << midX << " " << midY << " " << "1" << endl;
		process(x1,y1,(midX-1),(midY-1),tx,ty);
		process(x1,midY,midX-1,y2,midX-1,midY);
		process(midX,y1,x2,(midY-1),midX,midY-1);
		process(midX,midY,x2,y2,midX,midY);
	}else if(tx < midX && ty >= midY ){
		cout << (midX) << " " << midY-1 << " " << "2" << endl;
		process(x1,y1,(midX-1),(midY-1),(midX-1),(midY-1));
		process(x1,midY,midX-1,y2,tx,ty);
		process(midX,y1,x2,(midY-1),midX,midY-1);
		process(midX,midY,x2,y2,midX,midY);
	}else if(tx >= midX && ty < midY ){
		cout << midX-1 << " " << (midY) << " " << "3" << endl;
		process(x1,y1,(midX-1),(midY-1),(midX-1),(midY-1));
		process(x1,midY,midX-1,y2,midX-1,midY);
		process(midX,y1,x2,(midY-1),tx,ty);
		
		process(midX,midY,x2,y2,midX,midY);
	}else if(tx >= midX && ty >= midY ){
		cout << (midX-1) << " " << (midY-1) << " " << "4" << endl;
		process(x1,y1,(midX-1),(midY-1),(midX-1),(midY-1));
		process(x1,midY,midX-1,y2,midX-1,midY);
		process(midX,y1,x2,(midY-1),midX,midY-1);
		process(midX,midY,x2,y2,tx,ty);
	}
	
}


int main()
{
  // ?????????
  
  cin >> k;
  cin >> x;
  cin >> y;
  
  process(1,1,pow(2,k),pow(2,k),x,y);
  
  
  
  return 0;
}
