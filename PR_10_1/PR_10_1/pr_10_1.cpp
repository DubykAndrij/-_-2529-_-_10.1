#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void CreateTXT(const char* fname)
{
    ofstream fout(fname);
    if (!fout) return;

    char ch;
    string s;
    do
    {
        cout << "Enter line: ";
        cin.get();
        cin.sync();
        getline(cin, s);
        fout << s << endl;
        cout << "Continue? (y/n): "; cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    cout << endl;
}

void PrintTXT(const char* fname)
{
    ifstream fin(fname);
    string s;
    while (getline(fin, s))
    {
        cout << s << endl;
    }
    cout << endl;
}

bool IsContainsNoOn(const char* fname)
{
    ifstream fin(fname);
    if (!fin) return false;

    string s;
    while (getline(fin, s))
    {
        if (s.length() < 2) continue;

        for (size_t i = 0; i < s.length() - 1; i++)
        {
            if (s[i] == 'n' && s[i + 1] == 'o')
                return true;
            if (s[i] == 'o' && s[i + 1] == 'n')
                return true;
        }
    }
    return false;
}

int main()
{
    char fname[100];
    cout << "Enter file name: "; cin >> fname;

    CreateTXT(fname);
    cout << "File content:" << endl;
    PrintTXT(fname);

    if (IsContainsNoOn(fname))
    {
        cout << "Result: The file contains 'no' or 'on' pairs." << endl;
    }
    else
    {
        cout << "Result: No 'no' or 'on' pairs found in the file." << endl;
    }

    return 0;
}