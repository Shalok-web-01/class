#include<iostream>
using namespace std;
class car{
	public:
		string name,model;
		int year;
		
		void race(){
			cout<<name<<endl<<model<<endl<<year;
		}
		
};
int main(){
	car car1;
	car1.name="Lamborgini";
	car1.model="Huracan";
	car1.year=2016;
	
	car1.race();
}

