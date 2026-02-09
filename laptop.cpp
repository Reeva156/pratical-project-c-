#include<iostream>
#include<string>
using namespace std;

class Laptop{
        private:
        string name;        
        int price;
        string processor;
        
        public:
        Laptop(string nam,int pri,string process)
        {
                name = nam;
                price = pri;
                processor = process;

                cout<<"\nYour laptop name is : "<<name;
                cout<<"\nYour laptop price is : "<<price;
                cout<<"\nYour laptop processor is : "<<processor;
        }
};

int main()
{
        Laptop a1("Dell",40000,"Core Ultra/Core");
}