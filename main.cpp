#include <iostream>
using namespace std;

int main() {

    // -------------------- Problem 1 --------------------
    /*
    int intNumber = 25; // example number of students
    float floatNumber = 3.14f;
    double doubleNumber = 45.1234;
    bool boolean = true;
    char charName = 'A';

    cout << "Value of Integer is " << intNumber << ". Size is " << sizeof(intNumber) << endl;
    cout << "Value of Float is " << floatNumber << ". Size is " << sizeof(floatNumber) << endl;
    cout << "Value of Double is " << doubleNumber << ". Size is " << sizeof(doubleNumber) << endl;
    cout << "Value of Char is " << charName << ". Size is " << sizeof(charName) << endl;
    cout << "Value of Bool is " << boolean << ". Size is " << sizeof(boolean) << endl;
    */

    // -------------------- Problem 2 --------------------
    /*
    string name = "Abdulloh Kozimov", favSong = "Elton John - I\'m still standing", favMovie = "The Matrix";
    int uniId = 250148;

    cout<< name<< endl << uniId<< endl << favSong<< endl << favMovie << endl;
    */

    // -------------------- Problem 3 --------------------
    /*
    cout << "\"I’m standing\" on the edge of some crazy cliff.\n"
         << "What I have to do, I have to catch everybody\\\n"
         << "if they start to go over the cliff—I mean\\\n"
         << "\\if they’re running and they don’t look\n"
         << "where they’re going I have to come out\n"
         << "from somewhere and catch them.\n";
    */

    // -------------------- Problem 4 --------------------
    /*
    int a = 113;
    char b = 'R';
    float res1 = a / 3;
    int res2 = (int)b;
    float res3 = (a + b) / 5;
    char res4 = b + (a / 10 - 1);
    cout << res1 << " " << res2 << " " << res3 << " " << res4 << endl;
    */

    // -------------------- Problem 5 --------------------
    /*
    int x = 44, y = 12;
    cout << "Sum=" << x + y << endl;
    cout << "Product=" << x * y << endl;
    */

    // -------------------- Problem 6 --------------------
    /*
    int n1 = 38, n2 = 73;
    cout << "Sum: " << n1 << " + " << n2 << " = " << n1 + n2 << endl;
    */

    // -------------------- Problem 7 --------------------
    /*
    double X = 2, Y = 5;
    double t = (3 * (X * X + 3)) / (Y * 4 + 3);
    cout << "t=" << t << endl;
    */

    // -------------------- Problem 8 --------------------
    /*
    double d = 6.9;
    double r = d / 2.0;
    double pi = 3.14159;
    double area = 4 * pi * r * r;
    cout << "Area: " << area << endl;
    */

    // -------------------- Problem 9 --------------------
    /*
    double v0 = 9.4, v1 = 22.5, tspan = 5;
    double accel = (v1 - v0) / tspan;
    cout << accel << endl;
    */

    // -------------------- Problem 10 --------------------
    /*
    double dist = 900.5, eff = 25.5, price = 3.55;
    double cost = (dist / eff) * price;
    cout << "The cost of driving is $" << cost << endl;
    */

    // -------------------- Problem 11 --------------------
    /*
    double num1 = 1.533e4, num2 = 424e-3;
    cout << num1 << " " << num2 << endl;
    */

    // -------------------- Problem 12 --------------------
    /*
    int students = 241, groups = 11;
    int perGroup = students / groups;
    int lastGroup = students % groups;
    cout << "In first group: " << perGroup << endl;
    cout << "In last group: " << lastGroup << endl;
    */

    // -------------------- Problem 13 --------------------
    /*
    double side = 5.5;
    double sqrt3 = 1.73;
    double hexArea = (3 * sqrt3 / 2) * side * side;
    cout << "The area of the hexagon is " << hexArea << endl;
    */

    // -------------------- Problem 14 --------------------
    /*
    int num = 31;
    num += 1;
    num *= 3;
    num -= 14;
    num /= 4;
    num -= 1;
    num = num % 9;
    cout << num << endl;
    */

    // -------------------- Problem 15 --------------------
    /*
    char ch = 'A';
    cout << (char)(ch + 7);  // H
    cout << (char)(ch + 4);  // E
    cout << (char)(ch + 11); // L
    cout << (char)(ch + 11); // L
    cout << (char)(ch + 14); // O
    cout << "!";             // !
    */

    // -------------------- Problem 16 --------------------
    /*
    float xx = 17, yy = 1;
    float z = (xx + (++xx)) / (3 * 2);
    cout << z << endl;
    */

    // -------------------- Problem 17 --------------------
    /*
    int m = 6, n = 6;
    cout << (m == n) << endl;
    int a = 2, b = 3;
    cout << (a == b) << endl;
    */

    // -------------------- Problem 18 --------------------
    /*
    int a = 143, b = 93;
    cout << ((a < 140) , (a < b)) << endl;
    int a2 = 130, b2 = 138;
    cout << ((a2 < 140) , (a2 < b2)) << endl;
    */

    // -------------------- Problem 19 --------------------
    /*
    int a = 15, b = 114, c = 38;
    cout << (a > b , a > c) << endl;
    int a2 = 21, b2 = 2, c2 = 20;
    cout << (a2 > b2 , a2 > c2) << endl;
    */

    // -------------------- Problem 20 --------------------
    /*
    int a=-16, a1=-1, a2=-35, a3=51, a4=0;
    cout << ((a>=0), (a1>=0), ( a2>=0), (a3>=0), (a4>=0)) << endl;
    int b=-111, b1=-14, b2=-16, b3=-91, b4=-40;
    cout << ((b>0), (b1>0), (b2>0), (b3>0), (b4>=0)) << endl;
    */

    // -------------------- Problem 21 --------------------
    /*
    int a=15, b=11;
    cout << ((a+b>30 && a*b>30) ? 1:0) << " ";
    cout << (((a+(b-10)>30) || (a*(b-10)>30)) ? 1:0) << " ";
    cout << ((a>30 || b>30) ? 1:0) << endl;

    int a1=4, b1=76;
    cout << ((a1+b1>30 , a1*b1>30) ? 1:0) << " ";
    cout << (((a1+(b1-10)>30) || (a1*(b1-10)>30)) ? 1:0) << " ";
    cout << ((a1>30 || b1>30) ? 1:0) << endl;
    */

    // -------------------- Problem 22 --------------------
    /*
    double sardor = 172; // cm
    double mike = 5.8;   // feet
    mike *= 30.48; // convert to cm
    cout << (mike > sardor) << endl;
    */

    return 0;
}