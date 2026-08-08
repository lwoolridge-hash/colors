// Leroy Woolridge III
// Pixel Assignment
// PicReader.cpp

#include "PicReader.h"
#include <fstream>
#include <iostream>

using namespace std;

PicReader::CoordinateOutOfRangeException::CoordinateOutOfRangeException(int coordValue)
{
    this->coordValue = coordValue;
}

int PicReader::CoordinateOutOfRangeException::getCoordValue() const
{
    return coordValue;
}

PicReader::ColorVectorOutOfRangeException::ColorVectorOutOfRangeException(int coordValue)
{
    this->coordValue = coordValue;
}

int PicReader::ColorVectorOutOfRangeException::getCoordValue() const
{
    return coordValue;
}

vector<Pixel> PicReader::readPic(string fileName)
{
    vector<Pixel> pixels;
    ifstream inputFile(fileName);

    if (!inputFile)
    {
        cout << "Error opening file: " << fileName << endl;
        return pixels;
    }

    int X;
    int Y;
    int red;
    int green;
    int blue;

    while (inputFile >> X >> Y >> red >> green >> blue)
    {
        try
        {
            if (X < 0)
            {
                throw CoordinateOutOfRangeException(X);
            }

            if (Y < 0)
            {
                throw CoordinateOutOfRangeException(Y);
            }
        }
        catch (CoordinateOutOfRangeException error)
        {
            cout << "Coordinate out of range: "
                 << error.getCoordValue() << endl;
            continue;
        }

        try
        {
            if (red < 0 || red > 255)
            {
                throw ColorVectorOutOfRangeException(red);
            }
        }
        catch (ColorVectorOutOfRangeException error)
        {
            cout << "Red value out of range: "
                 << error.getCoordValue() << endl;

            if (red < 0)
            {
                red = 0;
            }
            else
            {
                red = 255;
            }
        }

        try
        {
            if (green < 0 || green > 255)
            {
                throw ColorVectorOutOfRangeException(green);
            }
        }
        catch (ColorVectorOutOfRangeException error)
        {
            cout << "Green value out of range: "
                 << error.getCoordValue() << endl;

            if (green < 0)
            {
                green = 0;
            }
            else
            {
                green = 255;
            }
        }

        try
        {
            if (blue < 0 || blue > 255)
            {
                throw ColorVectorOutOfRangeException(blue);
            }
        }
        catch (ColorVectorOutOfRangeException error)
        {
            cout << "Blue value out of range: "
                 << error.getCoordValue() << endl;

            if (blue < 0)
            {
                blue = 0;
            }
            else
            {
                blue = 255;
            }
        }

        Pixel pixel(X, Y, red, green, blue, '*');
        pixels.push_back(pixel);
    }

    inputFile.close();
    return pixels;
}
