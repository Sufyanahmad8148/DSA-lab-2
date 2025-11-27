#include<iostream>
using namespace std;
void printND(int dimensions){
	if(dimensions==0){
		cout<<"Cannot exists:";
	}
	else{
		for(int i=1;i<dimensions;i++){
			cout<<"I"<<i;
			for(int j=i+1;j<=dimensions;j++){
				cout<<"U"<<j;
			}
			cout<<"+";
			
		}
		cout<<"I"<<dimensions<<endl;
	}
}
int main(){
	printND(3);
}