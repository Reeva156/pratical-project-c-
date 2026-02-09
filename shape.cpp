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
};

class Circle : public Shape{
        private:
        int radius;

        public:

        void setradius()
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
};

class Rectangle : public Shape{
        private:
        int length,width;

        public:

        void setradius()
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
};

int main()
{
        Circle c;
        Rectangle r;

        c.setradius();
        c.calculateArea();

        r.setradius();
        r.calculateArea();

        cout<<"Circle Color: "<<c.getcolor()<<endl;
        cout<<"Circle Area: "<<c.getarea()<<endl;

        cout<<"Rectangle Color: "<<r.getcolor()<<endl;
        cout<<"Rectangle Area: "<<r.getarea()<<endl;


}