#ifndef BOX_H
#define BOX_H

class Box
{
private:
    int length;
    int width;
    int height;

public:
    // Default constructor
    Box();

    // Parameterized constructor
    Box(int l, int w, int h);

    // Destructor
    ~Box();

    // Setters
    void setLength(int l);
    void setWidth(int w);
    void setHeight(int h);

    // Getters
    int getLength() const;
    int getWidth() const;
    int getHeight() const;

    // Calculate volume
    int getVolume() const;
};

#endif
