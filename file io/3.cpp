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
	ifstream fin;
	fin.open("country.txt");
	if(fin){
		cout<<"\nCONTENTS OF FILE\n";
		while(fin){
			fin.getline(line,n);
			cout<<line<<"\n";
		}
	}
	fin.close();
	
	fin.open("capital.txt");
	if(fin){
		cout<<"\nCONTENTS OF capital FILE\n";
		while(fin){
			fin.getline(line,n);
			cout<<line<<"\n";
		}
	}
	fin.close();
	return 0;
}
