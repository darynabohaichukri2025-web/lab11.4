#include "processFile.h"
#include <iostream>
#include <sstream>
#include <fstream>
#include "findLongestWord.h"

// Функція для обробки файлу
bool processFile(const string& inputFile, const string& outputFile) {
    ifstream fin(inputFile);
    if (!fin) {
        cout << "Не вдалося відкрити вхідний файл.\n";
        return false;
    }

    ofstream fout(outputFile);
    if (!fout) {
        cout << "Не вдалося створити вихідний файл.\n";
        return false;
    }

    cout << "\n--- Початковий текст файлу ---\n";
    string line, prevLongest;
    int lineNumber = 1;
    while (getline(fin, line)) {
        cout << line << "\n";
        lineNumber++;
    }
    fin.clear();  // скидаємо стан потоку
    fin.seekg(0); //повертаємося на початок файлу

    cout << "\n--- Оброблений текст ---\n";
    lineNumber = 1; //обнуляємо номер рядка
    while (getline(fin, line)) {
        fout << line;  //записуємо рядок у файл

        // Якщо рядок парний 
        if (lineNumber % 2 == 0) {
            prevLongest = findLongestWord(line);
            fout << "\n";
            cout << line << "\n"; // виводимо рядок без змін
        }
        else {
            if (!prevLongest.empty()) { //якщо є найдовше слово-запис у файл
                fout << " " << prevLongest << "\n";
                cout << line << " " << prevLongest << "\n";
            }
            else {
                fout << "\n";
                cout << line << "\n";
            }
        }

        lineNumber++;
    }

    fin.close();
    fout.close();
    return true;
}
