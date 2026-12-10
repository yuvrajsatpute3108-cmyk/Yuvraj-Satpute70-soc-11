#include <iostream>
using namespace std;

class rectangle {
private:
float length;
float breadth;

public:
void setDimensions(float l, float b) {
length = l;
breadth = b;
}
float calculateArea();
float calculatePerimeter();
void display();
};
float rectangle::calculateArea() {
return length * breadth;
}
float rectangle::calculatePerimeter() {
return 2 *(length + breadth);
}
void rectangle::display() {
cout<<"length: " << length << endl;
cout<<"breadth: " << breadth << endl;
cout<<"Area: " << calculateArea() << endl;
cout<<"Perimeter" << calculatePerimeter() << endl;
}

int main() {
rectangle rect;
float l, b;
cout<<"enter length and breadth:";
cin>>l>>b;
rect.setDimensions(l, b);
rect.display();
return 0;

}
