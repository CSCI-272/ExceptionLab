/**
 * @file FileUtils.cpp
 * @brief Implements utility functions for handling file operations.
 */

#include "FileUtils.h"
#include "Exceptions.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void openFileForReading(ifstream &file, string initialFilename)
{
    try
    {
        file.open(initialFilename);

        if (!file.is_open())
        {
            throw FileOpenException("Failed to open file: " + initialFilename);
        }

        cout << "File opened successfully: " << initialFilename << endl;
    }
    catch (const FileOpenException &e)
    {
        cerr << e.what() << endl;

        string alt;
        cout << "Enter alternative filename: ";
        cin >> alt;

        file.open(alt);

        if (!file.is_open())
        {
            throw FileOpenException("Failed to open alternative file: " + alt);
        }

        cout << "Alternative file opened successfully: " << alt << endl;
    }
}