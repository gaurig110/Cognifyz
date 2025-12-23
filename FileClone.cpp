#include <iostream>
#include <fstream>
#include <string>
using namespace std;
//program to copy contents of a file to another(Task 5)

int main() 
{
    string source, dest;
    cout << "---Welcome To File Clone---\nEnter source file name (with path if needed): ";
    getline(cin, source);
    cout << "Enter destination file name (with path if needed): ";
    getline(cin, dest);

    ifstream src(source, ios::binary);
    if (!src.is_open()) 
    {
        cerr << "Error: Could not open source file. ";
        return 1;
    }

    ofstream dst(dest, ios::binary);
    if (!dst.is_open()) 
    {
        cerr << "Error: Could not open destination file.";
        src.close();
        return 1;
    }

    dst << src.rdbuf();
    src.close();
    dst.close();
    cout << "File copied successfully from " << source <<" to " << dest << "\n";
    return 0;
}
