#include<iostream>
using namespace std;

class CallRecord{
	int callerid;
	int durationMinutes;
	static int totalCalls;
	
	public:
		CallRecord(){
			callerid=0;
			durationMinutes=0;
			totalCalls++;
		}
		CallRecord(int id,int min){
			callerid=id;
			durationMinutes=min;
			totalCalls++;
		} 
		void setData(int n,int min){
			callerid=n;
			durationMinutes=min;
		}
		static int gettotalCalls(){
			return totalCalls;
		}
		void display(){
			cout<<"The callerId is "<<callerid<<endl;
			cout<<"The Duration in Minutes is "<<durationMinutes<<endl;
			cout<<"Total Calls are "<<totalCalls<<endl;
		}
		
};
int CallRecord::totalCalls=0;

int main(){
	CallRecord c1[20];
	for(int i=0;i<5;i++){
		int id=200+i;
		int min=5+i;
		c1[i].setData(id,min);
	}
	c1[1].display();
	c1[2].display();
	cout<<"Total calls are "<<c1[2].gettotalCalls();
}
