// COMSC-210 | Lab 16 | Amrutha Sriprasana
// Made w/ VSCode
#include <iostream>

using namespace std;

// Color Class: 3 constructors, 4 vars, 3 setters, 3 getters, 1 display function
class Color{
    private:
        int red;
        int green;
        int blue;
        // name var added to differentiate each color
        string name;

    public:
        // Default constructor
        Color();
        // Parameter constructor
        Color(string n, int r, int g, int b);
        // Partial constructor, only requires name
        Color(string n);
        // Inline defs for setters and getters since only one line
        int getRed() const {return red;}
        int getGreen() const {return green;}
        int getBlue() const {return blue;}
        void setRed(int r) {red = r;}
        void setGreen(int g) {green = g;}
        void setBlue(int b) {blue = b;}
        void print();
};

// Default Constructor
Color::Color(){
    name = "Black";
    red = 0;
    green = 0;
    blue = 0;
}

// Parameter Constructor
Color::Color(string n, int r, int g, int b){
    name = n;
    red = r;
    green = g; 
    blue = b;
}

// Partial Constructor
Color::Color(string n){
    name = n;
    red = 0;
    green = 0;
    blue = 0;
}

// Display function
void Color::print(){
    cout << "Color: " << name << endl;
    cout << "> Red: " << red << endl;
    cout << "> Blue: " << blue << endl;
    cout << "> Green: " << green << endl << endl;
}

// Creates 3 Color objects, each initialized with a unique constructor, info displayed for each
int main(){
    // default const.
    Color c1;
    // param const. 
    Color c2 = Color("Navy Blue", 0, 0, 128);
    // partial const.
    Color c3 = Color("Orange");

    c1.print();
    c2.print();
    c3.print();
}