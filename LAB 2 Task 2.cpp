#include<iostream>
using namespace std;
class NDarray{
	private:
		int *dimension;	
	    int *data;
	    int size;
	public:
		NDarray(int d,int a[])
		{   
		    int size=1;
		 dimension=new int[d];
			for(int i=0;i<d;i++){
				dimension[i]=a[i];
				size*=a[i];
				
			}
			data =new int[size];
			for(int i=0;i<size;i++)
			{
				data[i]=0;
			}
		}
	~NDarray(){
		delete[]data;
		delete[]dimension;
		data=nullptr;
		dimension=nullptr;
	}		
	int calculateindex(int setindex[] ){
		int linear=0;
		int multiple=1;
		for(int i=0;i<3;++i){
			if(setindex[i]<0|| setindex[i]>=dimension[i]){
				throw ("Index is not reachable");
			}
			linear+=(setindex[i])*multiple;
			multiple*=dimension[i];
		}
		return linear;
	}
	void setvalue(int a[],int val){
		int index=calculateindex(a);
		data[index]=val;
		
	}
	int getvalue(int arr[]){
		int index=calculateindex(arr);
		return data[index];
	}
		
            
};
int main()
{
	int dimsize[3]={5,3,10}; 
    NDarray arr(3, dimsize); 
    int indexset[3]={1,2,3}; 
    arr.setvalue(indexset[],20);
    cout<<arr.calculateindex(indexset )<<endl; 
    arr.setvalue( indexset , 28); 
    cout<<arr.getvalue(indexset);
}