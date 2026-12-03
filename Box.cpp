#include "Box.h"

// Default constructor
Box::Box()
{
    length = 0;
    width = 0;
    height = 0;
}

// Parameterized constructor
Box::Box(int l, int w, int h)
{
    length = l;
    width = w;
    height = h;
}

// Destructor
Box::~Box()
{
}

// Setters
void Box::setLength(int l)
{
    length = l;
}

void Box::setWidth(int w)
{
    width = w;
}

void Box::setHeight(int h)
{
    height = h;
}

// Getters
int Box::getLength() const
{
    return length;
}

int Box::getWidth() const
{
    return width;
}

int Box::getHeight() const
{
    return height;
}

// Calculate volume
int Box::getVolume() const
{
    return length * width * height;
}
