#include<iostream>
#include<string>
using namespace std;

class Shape{
        string color;
        protected:
        int area;


        public:
        void setcolor(string c)
        {
                color = c;
        }

        string getcolor()
        {
                return color;
        }
        int getarea()
        {
               return area;
        }
        virtual void input() = 0;
        virtual void calculateArea() = 0;

        virtual void displayDetails(){
                cout<<"Color: "<<color<<endl;
                cout<<"Area: "<<area<<endl;
        }

};

class Circle : public Shape{
        private:
        int radius;

        public:

        void input() override
        {
                string c;
                cout<<"Enter color of Circle: ";
                cin>>c;
                setcolor(c);
                cout<<"Enter radius of Circle: ";
                cin>>radius;
        }

        void calculateArea()
        {
                 area = (3.14*radius*radius);

        }
        void displayDetails(){
                cout<<"Color: "<<getcolor()<<endl;
                cout<<"Color: "<<radius<<endl;
                cout<<"Area: "<<area<<endl;
        }
};

class Rectangle : public Shape{
        private:
        int length,width;

        public:

        void input() override
        {
                string c;
                cout<<"Enter color of REctangle: ";
                cin>>c;
                setcolor(c);
                cout<<"Enter Length: ";
                cin>>length;
                cout<<"Enter Width: ";
                cin>>width;
        }

        void calculateArea()
        {
                 area = length*width;

        }
        void displayDetails()
        {
                cout<<"Color: "<<getcolor()<<endl;
                cout<<"Color: "<<length<<endl;
                cout<<"Color: "<<width<<endl;
                cout<<"Area: "<<area<<endl;
        }
};

int main()
{
        Shape *shapes[2];

        Circle c;
        Rectangle r;

        shapes[0] = &c;
        shapes[1] = &r;

        for(int i = 0 ; i<2;i++)
        {
                shapes[i]->input();
                shapes[i]->calculateArea();

        }
        for(int i = 0 ; i<2;i++)
        {
                shapes[i]->displayDetails();

        }


}