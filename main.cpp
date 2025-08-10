#include <iostream>
#include"Rectangle.h"

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {

    Rectangle rect;

    double len, wid;

    cout << "Enter length: ";
    cin >> len;
    rect.setLength(len);

    cout << "Enter width: ";
    cin >> wid;
    rect.setWidth(wid);

    // Print individually
    cout << "Length: " << rect.getLength() << endl;
    cout << "Width: " << rect.getWidth() << endl;
    cout << "Area: " << rect.area() << endl;
    cout << "Perimeter: " << rect.perimeter() << endl;

    // Print all in one place
    cout << endl;
    rect.displayRectangle();

	return 0;
}