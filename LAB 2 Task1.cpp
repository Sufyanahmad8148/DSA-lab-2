#include<iostream>
using namespace std;
void printND(int dimension){
if(dimension!=0){

	for(int i=1;i<dimension;i++){
		cout<<"I"<<i;
		for(int j=i+1;j<=dimension;j++){
			cout<<"U"<<j;
		}
		cout<<"+";
	}

	cout<<"I"<<dimension<<endl;}
	else
		{
		cout<<"This dimension cannot exist"<<endl;
	}
}
int main(){
	printND(1);
	printND(7);
	printND(2);
	printND(0);

}