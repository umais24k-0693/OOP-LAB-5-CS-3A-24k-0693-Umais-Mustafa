#include<iostream>
using namespace std;
class PetrolPump{
	static float pricePerLiter;
	int pumpId;
	float litersFilled;
	public:
	
	PetrolPump(int id,float liters){
		pumpId=id;
		litersFilled=liters;
	}
		void printReceipt();
		
		
};
float PetrolPump::pricePerLiter=270;
void PetrolPump:: printReceipt(){
			float total=pricePerLiter*litersFilled;
			cout<<"The total payment is "<<total<<endl;
		}
int main(){
	PetrolPump p1(1,4);
	p1.printReceipt();
	}
