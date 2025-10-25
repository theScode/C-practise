#include<iostream>
#include<fstream>
using namespace std;

int main(){
char line[50];
ofstream fout;
fout.open("sample.txt");
fout<<"hii jiya this side!!!!";
fout.close();

ifstream fin;
fin.open("sample.txt");
fin.getline(line,50);
cout<<line;
}

