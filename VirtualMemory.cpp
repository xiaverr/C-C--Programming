#include <iostream>
#include <string>
#include <fstream>
#include<cstdlib>
#include<sstream>
#include <chrono>   // std::chrono::seconds
#include <thread>   // std::this_thread::sleep_for
using namespace std;


int tableLength;
struct entry {
	int pageNumber;
	int sign;
	int blockNumber;
	int diskAddress;
}pageTable[100];

int length;
struct Code {
	string opt;
	int pageNumber;
	int itemNumber;
}codes[100];


void printPageTable(){
	cout << "页号\t" << "标志\t" << "页框号\t" << "磁盘地址\t" << endl;
	
	for(int i = 0; i < tableLength; i++){
		cout << pageTable[i].pageNumber << "\t" << pageTable[i].sign << "\t" << pageTable[i].blockNumber << "\t" << pageTable[i].diskAddress << "\t" << endl;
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
		ss >> pageTable[i].pageNumber >> pageTable[i].sign >> pageTable[i].blockNumber >> pageTable[i].diskAddress;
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



int main() {

	init();
	
	for (int i = 0; i < length; i++) {

		int pageNumber = codes[i].pageNumber;
		int itemNumber = codes[i].itemNumber;

		if (pageTable[pageNumber].sign == 1) {
			int realAddress = itemNumber + (pageTable[pageNumber].blockNumber * 128);
			cout << "内存地址为" << realAddress << endl;
		}
		else {
			cout << "发生了缺页中断"; 
			cout << "*" << pageNumber << endl;
		}
		cout << "此时的页表为："<<endl; 
		printPageTable();
		cout << endl;
	}
	return 0;
}
