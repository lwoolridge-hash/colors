// Leroy Woolridge III
// Pixel Assignment
// PicReader.h

#ifndef PICREADER_H
#define PICREADER_H

#include <string>
#include <vector>
#include "Pixel.h"

using namespace std;

class PicReader
{
public:
    class CoordinateOutOfRangeException
    {
    private:
        int coordValue;

    public:
        CoordinateOutOfRangeException(int coordValue);
        int getCoordValue() const;
    };

    class ColorVectorOutOfRangeException
    {
    private:
        int coordValue;

    public:
        ColorVectorOutOfRangeException(int coordValue);
        int getCoordValue() const;
    };

    static vector<Pixel> readPic(string fileName);
};

#endif
