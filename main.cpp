// Leroy Woolridge III
// Pixel Assignment
// main.cpp

#include <iostream>
#include <vector>
#include "Pixel.h"
#include "PicReader.h"

using namespace std;

int main()
{
    vector<Pixel> pixels;

    pixels = PicReader::readPic("colors.txt");

    cout << endl;
    cout << "Pixels:" << endl;

    int lastY = -1;

    for (Pixel p : pixels)
    {
        if (lastY != -1 && p.getY() != lastY)
        {
            cout << endl;
        }

        cout << p;
        lastY = p.getY();
    }

    cout << endl;

    return 0;
}
