#include <iostream>
#include "Box.h"
using namespace std;

// Global sorting function
void sortArray(Box* boxArray, const int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (boxArray[j].getVolume() >
                boxArray[j + 1].getVolume())
            {
                Box temp = boxArray[j];

                boxArray[j] = boxArray[j + 1];

                boxArray[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int size;

    cout << "Enter number of boxes: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "Invalid size!" << endl;
        return 0;
    }

    // Create dynamic array
    Box* boxArray = new Box[size];

    // Input box dimensions
    for (int i = 0; i < size; i++)
    {
        int l, w, h;

        cout << "\nEnter dimensions of Box "
             << i + 1 << endl;

        cout << "Length: ";
        cin >> l;

        cout << "Width: ";
        cin >> w;

        cout << "Height: ";
        cin >> h;

        boxArray[i].setLength(l);
        boxArray[i].setWidth(w);
        boxArray[i].setHeight(h);
    }

    // Sort boxes by volume
    sortArray(boxArray, size);

    // Display sorted boxes
    cout << "\nBoxes sorted by volume:\n";

    for (int i = 0; i < size; i++)
    {
        cout << "\nBox " << i + 1 << endl;

        cout << "Length: "
             << boxArray[i].getLength() << endl;

        cout << "Width: "
             << boxArray[i].getWidth() << endl;

        cout << "Height: "
             << boxArray[i].getHeight() << endl;

        cout << "Volume: "
             << boxArray[i].getVolume() << endl;
    }

    // Free memory
    delete[] boxArray;

    return 0;
}
