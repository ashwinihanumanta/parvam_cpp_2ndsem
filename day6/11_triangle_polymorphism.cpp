#include<iostream>
#include<string>
using namespace std;
class shape
{
    public:
     string color;
     shape(string color):color(color){
        cout<<"Shape constructor:"<<endl;
     }
     virtual void area()=0;
     virtual  void perimeter()=0;
     void displaycolor()
     {
        cout<<"Color :"<<color<<endl;
     }
    
     virtual ~shape()
     {
        cout<<"Shape distructor:"<<endl;
     }

};
class triangle:public shape
{
    public:
    double sidea,sideb,sidec;
    triangle(double a,double b,double c,string d):shape(d),sidea(a),sideb(b),sidec(c){
        cout<<"triangle construction:"<<endl;
    }
    void area() override{
        cout<<"Area of triangle:"<<sqrt<<endl;

    }
    void perimeter() override{
        cout<<" semi perimeter of a triangle:"<<a+b+c/2<<endl;

    }
    ~triangle()
    {
        cout<<"ciecle distructor"<<endl;
    }
};
void displayDetailes(shape * s)
{
    s->displaycolor();
    s->area();
    s->perimeter();

}
int main()
{
    shape* s1= new triangle(12,32,"blue");
    shape* s2= new triangle(5,6,"red");
    displayDetailes(s1);
    displayDetailes(s2);
   delete s1;
   delete s2;
    return 0;
}