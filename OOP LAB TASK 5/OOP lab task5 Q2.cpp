#include<iostream>
using namespace std;
class MobileDevice{
	string modelName;
	const int imei;
	public:
		MobileDevice(string model,int imei):modelName(model),imei(imei){
		}
		void verifyDevice()const{
			cout<<"Model number is "<<modelName<<endl;
			cout<<"Imei number is "<<imei<<endl;
		}
};
int main(){
	MobileDevice m1("7trs",1213131);
	m1.verifyDevice() ;
	MobileDevice m2("Ab34",121413);
	m2.verifyDevice();
	}
