#include <iostream>
using namespace std;

class Rectangle {
	private:
	    double length;
	    double width;
	
	public:
	    // Setter functions with validation
	    void setLength(double);
	    void setWidth(double);
	
	    // Getter functions
	    double getLength() const;
	    double getWidth() const;
	
	    // Area and perimeter
	    double area() const;
	    double perimeter() const;
	
	    // Display all details
	    void displayRectangle() const;
};
