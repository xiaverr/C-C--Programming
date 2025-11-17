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
		stringstream ss(line);//使用string初始化stringstream
		while (ss >> pageTable[i].pageNumber >> pageTable[i].sign >> pageTable[i].blockNumber >> pageTable[i].diskAddress >> pageTable[i].modifyFlag) {}
		instruction.p[i] = pageTable[i].pageNumber;
		i++;//由于固定为三列。所以可以这样读取，stringstream 默认按空格分割字符串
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


void fifo(int pageNumber) {

	if (pageTable[instruction.p[instruction.k]].modifyFlag == 0) {
		cout << "页号为" << instruction.p[instruction.k] << "的程序的页框没有被修改，所以直接替换为磁盘地址位为" << pageTable[pageNumber].diskAddress << "的程序" << endl;
		pageTable[pageNumber].sign = 1;
		pageTable[pageNumber].blockNumber = pageTable[instruction.p[instruction.k]].blockNumber;
		pageTable[instruction.p[instruction.k]].blockNumber = 0;
		pageTable[instruction.p[instruction.k]].sign = 0;
		instruction.p[instruction.k] = pageNumber;
		instruction.k = (instruction.k + 1) % 4;
		c1++;
	}
	else {
		cout << "页号为" << instruction.p[instruction.k] << "的程序的页框被修改过，所以需要将它先保存到磁盘，在加载磁盘地址位为" << pageTable[pageNumber].diskAddress << "的程序" << endl;
		pageTable[pageNumber].sign = 1;
		pageTable[pageNumber].blockNumber = pageTable[instruction.p[instruction.k]].blockNumber;
		pageTable[instruction.p[instruction.k]].blockNumber = 0;
		pageTable[instruction.p[instruction.k]].sign = 0;
		instruction.p[instruction.k] = pageNumber;
		instruction.k = (instruction.k + 1) % 4;
		c2++;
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
	cout << ">>>>>>>>>>>>初始化>>>>>>>>>>" << endl << endl; 
	for (int i = 0; i < length; i++) {

		int pageNumber = codes[i].pageNumber;
		int itemNumber = codes[i].itemNumber;

		if (pageTable[pageNumber].sign == 1) {
			int realAddress = itemNumber + (pageTable[pageNumber].blockNumber * 128);
			cout << "内存地址为" << realAddress << endl;
			process(i);
		}
		else {
			cout << "发生了缺页中断" << endl; 
			fifo(pageNumber);
			int realAddress = itemNumber + (pageTable[pageNumber].blockNumber * 128);
			cout << "内存地址为" << realAddress << endl;
			process(i);
		}
		cout << "此时的页表为："<<endl; 
		printPageTable();
		cout << endl;
	}
	
	cout << "生产缺页中断中需要调出" << c2 << "不需要调出" << c1; 
	return 0;
}
