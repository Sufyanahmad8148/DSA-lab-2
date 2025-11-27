#include<iostream>
#include<fstream>
#include<string>
#include"stdio.h"
#include<windows.h>
using namespace std;
struct Student 
{ 
 int roll; 
 char name[30]; 
 Student():roll(0) 
 { 
  strcpy(name,"none"); 
 } 
}; 
void addToStudentUnBuffered(int N) 
{ 
 ofstream  ofs("studentdatabase.txt",ios::binary|ios::out); 
 Student s;  
 for (int i=1; i<N; i++) 
 { 
  s.roll = i; 
  ofs.write((char*)(&s),sizeof(Student)); 
 } 
 ofs.close(); 
} 
void addtostudentbuffer(int N){
 ofstream  ofs("studentdatabase.txt",ios::binary|ios::out); 
 Student s; 
 char *buffer=new char[20000];
 int recordsize=sizeof(Student);
 char *ptr=buffer;
 int count=0;
 for(int i=1;i<N;++i){
 	s.roll=i;
 	memcpy(ptr,&s,recordsize);
 	ptr+=recordsize;
 	count++;
 }
 if(count>0){
 ofs.write(buffer,count*recordsize);
 }
 delete[]buffer;
 ofs.clear();
}
int main(){
	SYSTEMTIME systime;  
	int n=100;
cout<<"\nWriting Records to File one by one";  
GetLocalTime(&systime);  
cout<<endl<<systime.wHour<<":"<<systime.wMinute<<":"<<systime.wSecond<<":"<<systime.wMilliseconds;  
addToStudentUnBuffered(n);  
GetLocalTime(&systime);  
cout<<endl<<systime.wHour<<":"<<systime.wMinute<<":"<<systime.wSecond<<":"<<systime.wMilliseconds; 
addtostudentbuffer(n);
GetLocalTime(&systime);  
cout<<endl<<systime.wHour<<":"<<systime.wMinute<<":"<<systime.wSecond<<":"<<systime.wMilliseconds; 

}