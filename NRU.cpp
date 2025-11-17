#include <iostream>
#include <string>
#include <fstream>
#include<cstdlib>
#include<sstream>
#include <chrono>   // std::chrono::seconds
#include <thread>   // std::this_thread::sleep_for
using namespace std;

int c1;
int c2;

struct FIFO {
	int p[100];
	int r[100];
	int k;
};

int tableLength;
struct entry {
	int pageNumber;
	int sign;
	int blockNumber;
	int diskAddress;
	int modifyFlag;
}pageTable[100];
 
int length;
struct Code {
	string opt;
	int pageNumber;
	int itemNumber;
}codes[100];


struct FIFO instruction;

void printPageTable(){
	cout << "页号\t" << "标志\t" << "页框号\t" << "磁盘地址\t" << "修改标志\t" << endl;
	
	for(int i = 0; i < tableLength; i++){
		cout << pageTable[i].pageNumber << "\t" << pageTable[i].sign << "\t" << pageTable[i].blockNumber << "\t" << pageTable[i].diskAddress << "\t\t" << pageTable[i].modifyFlag << "\t" << endl;
	}

}

void printClock(){
	cout << "页号\t" << "标记\t" << "程序是否修改过\t" << endl;
	
	for(int i = 0; i < 4; i++){
		cout << instruction.p[i] << "\t" << instruction.r[i] << "\t" << pageTable[instruction.p[i]].modifyFlag << "\t" << endl;
	}
	cout << "k=" << instruction.k;
	cout << endl;
}


void init() {
	ifstream memoryReader;
	memoryReader.open("memory.txt", ios::out);

	if (!memoryReader.is_open())
	{
		cout << "memory not can be found" << endl;
		return;
	}
	int i = 0;
	string line;
	while (getline(memoryReader, line))
	{
		stringstream ss(line);//??string???stringstream
		while (ss >> pageTable[i].pageNumber >> pageTable[i].sign >> pageTable[i].blockNumber >> pageTable[i].diskAddress >> pageTable[i].modifyFlag) {}
		instruction.p[i] = pageTable[i].pageNumber;
		instruction.r[i] = 1;
		i++;//????????????????,stringstream ??????????
	}
	tableLength=i;
	
	ifstream codeReader;
	codeReader.open("code.txt", ios::out);

	if (!codeReader.is_open())
	{
		cout << "code not can be found" << endl;
		return;
	}
	i = 0;
	while (getline(codeReader, line))
	{
		stringstream ss(line);//??string???stringstream
		while (ss >> codes[i].opt >> codes[i].pageNumber >> codes[i].itemNumber) {}
		i++;//????????????????,stringstream ??????????
	}
	length = i;
}

void printAddress(int i) {
	int j = 0;
	int a[1000] = { 0 };
	while (i)
	{
		a[j] = i % 2;
		i /= 2;
		j++;
	}
	for (i = 32 - 1; i >= 0; i--) {
		cout << a[i];

	}
	cout << endl;
}


void rlu(int pageNumber) {
	int end = instruction.k;
	bool flag = false;
	if (instruction.r[instruction.k] == 0 && pageTable[instruction.p[instruction.k]].modifyFlag == 0) {
		
	}
	else {
		instruction.k = (instruction.k+1)%4;
		while (!(instruction.r[instruction.k] == 0 && pageTable[instruction.p[instruction.k]].modifyFlag == 0)) {
			instruction.k = (instruction.k + 1) % 4;
			if (instruction.k == end) {
				flag = true;
				break;
			}
		}

	}
	
	if (flag) {
		if (instruction.r[instruction.k] == 0 && pageTable[instruction.p[instruction.k]].modifyFlag == 1) {

		}
		else {
			instruction.r[instruction.k] = 0;
			instruction.k = (instruction.k + 1) % 4;
			while (!(instruction.r[instruction.k] == 0 && pageTable[instruction.p[instruction.k]].modifyFlag == 1)) {
				instruction.r[instruction.k] = 0;
				instruction.k = (instruction.k + 1) % 4;
				
			}

		}
	}

	if (pageTable[instruction.p[instruction.k]].modifyFlag == 0) {
		cout << "页号位" << instruction.p[instruction.k] << "没有被修改，所以直接替换为磁盘地址位" << pageTable[pageNumber].diskAddress << "程序" << endl;
		pageTable[pageNumber].sign = 1;
		pageTable[pageNumber].blockNumber = pageTable[instruction.p[instruction.k]].blockNumber;
		pageTable[instruction.p[instruction.k]].blockNumber = 0;
		pageTable[instruction.p[instruction.k]].sign = 0;
		instruction.p[instruction.k] = pageNumber;
		instruction.r[instruction.k] = 1;
		c1++;
	}
	else {
		cout << "页号位" << instruction.p[instruction.k] << "被修改过，所以需要将它先保存到磁盘，在加载磁盘地址位" << pageTable[pageNumber].diskAddress << "程序" << endl;
		pageTable[pageNumber].sign = 1;
		pageTable[pageNumber].blockNumber = pageTable[instruction.p[instruction.k]].blockNumber;
		pageTable[instruction.p[instruction.k]].blockNumber = 0;
		pageTable[instruction.p[instruction.k]].sign = 0;
		instruction.p[instruction.k] = pageNumber;
		instruction.r[instruction.k] = 1;
		c2++;
	}
	instruction.k = (instruction.k + 1)%4;
}

void process(int i) {
	if (codes[i].opt != "存") {
		pageTable[codes[i].pageNumber].modifyFlag = 1;
	}

	int j = 0;
	while(j < 4){
		if(instruction.p[instruction.k] == codes[i].pageNumber){
			instruction.r[instruction.k]=1;
			break;
		}
		j++;
	}
}



int main() {

	init();

	for (int i = 0; i < length; i++) {

		int pageNumber = codes[i].pageNumber;
		int itemNumber = codes[i].itemNumber;
		cout << "现在需要页号" <<  pageNumber << endl; 
		if (pageTable[pageNumber].sign == 1) {
			int realAddress = itemNumber + (pageTable[pageNumber].blockNumber * 128);
			cout << "内存地址为" << realAddress << endl;
			process(i);
			
		}
		else {
			rlu(pageNumber);
		int realAddress = itemNumber + (pageTable[pageNumber].blockNumber * 128);
			cout << "内存地址为" << realAddress << endl;
			process(i);
		}
		cout << "此时的页表为："<<endl; 
		printPageTable();
		cout << "此时的时钟为："<<endl;
		printClock();
		cout << endl;
	}
	
	cout << "生产缺页中断中需要调出" << c2 << "不需要调出" << c1; 
	return 0;
}
