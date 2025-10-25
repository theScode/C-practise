#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
	char line[30],product[20],pro[20],li[30];
	ofstream fout;
	cin.getline(product,20);
	cin.getline(line,30);
	fout.open("abc1.txt");
	if(!fout)
	{
		return 1;
	}
	fout<<product;
	fout<<line;
	fout.close();
	ifstream fin;
	fin.open("abc1.txt");
	if(!fin)
	{
		return 1;
	}
	while(fin){
			fin.getline(product,20);
						cout<<product;
}
	
	cout<<"\n";
		while(fin){
			fin.getline(line,30);
						cout<<line;
}
	fin.close();
	return 0;
}
