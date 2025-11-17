#include <iostream>
#include <string>
#include <fstream>
#include<cstdlib>
#include<sstream>
#include <chrono>   // std::chrono::seconds
#include <thread>   // std::this_thread::sleep_for
using namespace std;


struct Node {
	int v;
	int next;
	int pre;
};

struct FIFO {
	struct Node p[100];
	int t;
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


void printLink() {

	struct Node node = instruction.p[instruction.p[0].next];
	cout << "页号\t" << "修改标记\t" << endl;
	while (node.next != 0) {
		cout << node.v << "\t" << pageTable[node.v].modifyFlag << endl;
		node = instruction.p[node.next];
	}
	cout << node.v << "\t" << pageTable[node.v].modifyFlag << endl;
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
		stringstream ss(line);//使用string初始化stringstream
		while (ss >> pageTable[i].pageNumber >> pageTable[i].sign >> pageTable[i].blockNumber >> pageTable[i].diskAddress >> pageTable[i].modifyFlag) {}
		
		i++;//由于固定为三列。所以可以这样读取，stringstream 默认按空格分割字符串
		if (i < 5) {
			instruction.p[i].v = pageTable[i - 1].pageNumber;
			instruction.p[i].pre = 0;
			instruction.p[i].next = instruction.p[0].next;
			instruction.p[instruction.p[0].next].pre=i;
			instruction.p[0].next = i;
		}
	}
	instruction.t=1;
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
		stringstream ss(line);//使用string初始化stringstream
		while (ss >> codes[i].opt >> codes[i].pageNumber >> codes[i].itemNumber) {}
		i++;//由于固定为三列。所以可以这样读取，stringstream 默认按空格分割字符串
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
	if (pageTable[instruction.p[instruction.t].v].modifyFlag == 0) {
		cout << "页号位" << instruction.p[instruction.t].v << "没有被修改，所以直接替换为磁盘地址位" << pageTable[pageNumber].diskAddress << "程序" << endl;
		pageTable[pageNumber].sign = 1;
		pageTable[pageNumber].blockNumber = pageTable[instruction.p[instruction.t].v].blockNumber;
		pageTable[instruction.p[instruction.t].v].blockNumber = 0;
		pageTable[instruction.p[instruction.t].v].sign = 0;
		
		instruction.p[instruction.t].v = pageNumber;
		instruction.p[instruction.p[0].next].pre = instruction.t;
		instruction.p[instruction.t].next = instruction.p[0].next;
		instruction.t = instruction.p[instruction.t].pre;
		instruction.p[0].next = instruction.p[instruction.t].next;
		instruction.p[instruction.t].next=0;
		
	}
	else {
		cout << "页号位" << instruction.p[instruction.t].v << "被修改过，所以需要将它先保存到磁盘，在加载磁盘地址位" << pageTable[pageNumber].diskAddress << "程序" << endl;
		pageTable[pageNumber].sign = 1;
		pageTable[pageNumber].blockNumber = pageTable[instruction.p[instruction.t].v].blockNumber;
		pageTable[instruction.p[instruction.t].v].blockNumber = 0;
		pageTable[instruction.p[instruction.t].v].sign = 0;
	
	
		instruction.p[instruction.t].v = pageNumber;
		instruction.p[instruction.p[0].next].pre = instruction.t;
		instruction.p[instruction.t].next = instruction.p[0].next;
		instruction.t = instruction.p[instruction.t].pre;
		instruction.p[0].next = instruction.p[instruction.t].next;
		instruction.p[instruction.t].next=0;
		
	}
}

void process1(int i) {
	if (codes[i].opt != "存") {
		pageTable[codes[i].pageNumber].modifyFlag = 1;
	}
	
	for(int j = 1; j <= 4; j++){
		if(codes[i].pageNumber == instruction.p[j].v){
			if(instruction.p[0].next == j){
				return;
			}
			instruction.p[instruction.p[0].next].pre = j;
			instruction.p[j].next = instruction.p[0].next;
			instruction.t = instruction.p[j].pre;
			instruction.p[j].pre = 0;
			instruction.p[0].next = instruction.p[instruction.t].next;
			instruction.p[instruction.t].next=0;
		}
	}

}

void process(int i) {
	if (codes[i].opt != "存") {
		pageTable[codes[i].pageNumber].modifyFlag = 1;
	}
}


int main() {

	init();
	printPageTable();
	printLink();
	cout << endl;
	for (int i = 0; i < length; i++) {

		int pageNumber = codes[i].pageNumber;
		int itemNumber = codes[i].itemNumber;
		cout << "现在需要页号" <<  pageNumber << endl; 
		if (pageTable[pageNumber].sign == 1) {
			int realAddress = pageTable[pageNumber].blockNumber + (pageNumber * 128);
			cout << "内存地址为" << realAddress << endl;
			process1(i);
		}
		else {
			rlu(pageNumber);
			int realAddress = pageTable[pageNumber].blockNumber + (pageNumber * 128);
			cout << "内存地址为" << realAddress << endl;
			process1(i);
		}
		cout << "此时的页表为："<<endl; 
		printPageTable();
		cout << "此时的链表为："<<endl;
		printLink();
		cout << endl;
	}
	
	
	return 0;
}
