#include <iostream>
#include "Rectangle.h"

void Rectangle::setLength(double len) {
    if (len > 0 and len < 20) {
        length = len;
    } 
	else {
          cerr <<"Invalid lenght! Value must be greater than 0 and less than 20." << endl;
    }
}

void Rectangle::setWidth(double wid) {
    if (wid > 0 and wid < 20) {
        width = wid;
    } 
	else {
          cerr <<"Invalid width! Value must be greater than 0 and less than 20." << endl;
    }
}

double Rectangle::getLength() const {
    return length;
}

double Rectangle::getWidth() const {
    return width;
}

double Rectangle::area() const {
    return length * width;
}

double Rectangle::perimeter() const {
    return 2 * (length + width);
}

void Rectangle::displayRectangle() const {
    cout << "Rectangle Dimensions:" << endl;
    cout << "Length: " << length << endl;
    cout << "Width: " << width << endl;
    cout << "Area: " << area() << endl;
    cout << "Perimeter: " << perimeter() << endl;
}