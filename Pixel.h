// Leroy Woolridge III
// Pixel Assignment
// Pixel.h

#ifndef PIXEL_H
#define PIXEL_H

#include <iostream>
using namespace std;

class Pixel
{
private:
    int X;
    int Y;
    int red;
    int green;
    int blue;
    char img;

public:
    Pixel();
    Pixel(int X, int Y, int red, int green, int blue, char img = '*');

    int getX() const;
    int getY() const;
    int getRed() const;
    int getGreen() const;
    int getBlue() const;
    char getImg() const;

    void setX(int X);
    void setY(int Y);
    void setRed(int red);
    void setGreen(int green);
    void setBlue(int blue);
    void setImg(char img);

    friend ostream& operator<<(ostream& strm, const Pixel& pixel);
};

#endif
