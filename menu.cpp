#include "menu.h"
#include <string>
#include <iostream>
#include "processFile.h"
using namespace std;

void menu() {
    int choice;
    string inputFile, outputFile;

    do {
        cout << "\n--- МЕНЮ ---\n";
        cout << "1. Опрацювати файл та створити новий\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:

            cout << "Введіть ім'я вхідного файлу: ";
            getline(cin, inputFile);
            cout << "Введіть ім'я вихідного файлу: ";
            getline(cin, outputFile);
            if (processFile(inputFile, outputFile))
                cout << "Файл успішно оброблено!\n";
            break;
        case 0:
            cout << "Вихід...\n";
            break;
        default:
            cout << "Невірний вибір.\n";
        }

    } while (choice != 0);
}