#include<iostream>
#include<fstream>
using namespace std;

int main(){
	
	ofstream fout;
	fout.open("country.txt");
	fout<<"united states\n";
	fout<<"united kingdom\n";
	fout<<"south korea\n";
	fout.close();
	
	fout.open("capital.txt");
	fout<<"washington\n";
	fout<<"london\n";
	fout<<"seoul\n";
	fout.close();
	
	//to display
	
	int n=80;
	char line[n];
	char str[n];
	ifstream fin;
	ifstream fin2;
	fin.open("country.txt");
	fin2.open("capital.txt");	
	if((fin)&&(fin2)){
		cout<<"\nCONTENTS OF FILE\n";
		while((fin)&&(fin2)){
			fin.getline(line,n);
			cout<<line<<"\t";
			fin2.getline(str,n);
			cout<<str<<"\n";
		}
	}
	fin.close();
	fin2.close();
	return 0;
}
