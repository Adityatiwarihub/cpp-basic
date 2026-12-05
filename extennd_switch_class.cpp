#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string text;
    string filename = "student.txt";

    do
    {
        cout << "\n================================";
        cout << "\n       TEXT FILE HANDLING";
        cout << "\n================================";
        cout << "\n1. Write to File";
        cout << "\n2. Read from File";
        cout << "\n3. Append to File";
        cout << "\n4. Exit";
        cout << "\n================================";
        cout << "\nEnter your choice: ";

        cin >> choice;
        cin.ignore();

        switch (choice)
        {
            case 1:
            {
                ofstream fout(filename);

                if (!fout)
                {
                    cout << "\nError opening file!";
                    break;
                }

                cout << "\nEnter text to write into the file:";
                getline(cin, text);

                fout << text << endl;
                fout.close();

                cout << "\nData written successfully!";
                break;
            }

            case 2:
            {
                ifstream fin(filename);

                if (!fin)
                {
                    cout << "\nFile not found!";
                    break;
                }

                cout << "\n----- File Contents -----\n";

                while (getline(fin, text))
                {
                    cout << text << endl;
                }

                fin.close();
                break;
            }

            case 3:
            {
                ofstream fout(filename, ios::app);

                if (!fout)
                {
                    cout << "\nError opening file!";
                    break;
                }

                cout << "\nEnter text to append:";
                getline(cin, text);

                fout << text << endl;
                fout.close();

                cout << "\nData appended successfully!";
                break;
            }

            case 4:
                cout << "\nExiting the program...";
                break;

            default:
                cout << "\nInvalid choice! Please try again.";
        }

    } while (choice != 4);

    return 0;
}