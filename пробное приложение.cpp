#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <fstream>
#include <windows.h>
#include <cstdio>
#include <vector>

using namespace std;

int main() {

    //setlocale(LC_ALL, "Russian");
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    ifstream file("каталог.txt");

    int count = 0; // количество строк
    string line;

    while (getline(file, line)) {
        count++;
    }

    vector<string> katalog(count);
    for (int i = 0; i < count; i += 1) {
        getline(file, katalog[i]);
    }
    cout << katalog[1];
    cout << "lol";
}