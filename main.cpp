// David Kouassi, Nov 10, 2025. Lab Activities: Exceptions.
/**
 * @file main.cpp
 */

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

#include "GeometryUtils.h"
#include "FileUtils.h"
#include "Exceptions.h"

using namespace std;

int main()
{
    cout << fixed << setprecision(2);

    string filename;
    ifstream file;
    int lineNumber = 0;

    cout << "Enter filename: ";
    cin >> filename;

    // --- FILE OPENING ---
    try
    {
        openFileForReading(file, filename);
    }
    catch (const FileOpenException &e)
    {
        cerr << e.what() << endl;
        return 1;
    }

    cout << "--- Processing Shapes ---" << endl;

    string shapeType;

    // --- PARSING LOOP ---
    while (file >> shapeType)
    {
        lineNumber++;

        try
        {
            if (shapeType == "square")
            {
                double s;
                file >> s;
                double area = calculateArea(s);
                cout << "Line " << lineNumber << ": Square Area: " << area << endl;
            }

            else if (shapeType == "rectangle")
            {
                double l, w;
                file >> l >> w;
                double area = calculateArea(l, w);
                cout << "Line " << lineNumber << ": Rectangle Area: " << area << endl;
            }

            else if (shapeType == "circle")
            {
                double r;
                file >> r;
                double area = calculateCircleArea(r);
                cout << "Line " << lineNumber << ": Circle Area: " << area << endl;
            }

            else
            {
                throw ParseException("Unknown shape type: " + shapeType, lineNumber);
            }
        }
        catch (const ParseException &e)
        {
            cerr << e.what() << endl;
            continue;
        }
        catch (const invalid_argument &e)
        {
            cerr << "Line " << lineNumber << ": Invalid argument: " << e.what() << endl;
            continue;
        }
        catch (const exception &e)
        {
            cerr << "Line " << lineNumber << ": Unexpected error: " << e.what() << endl;
            continue;
        }
    }

    cout << "--- Processing Complete ---" << endl;
    file.close();
    return 0;
}