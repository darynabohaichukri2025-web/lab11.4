#include "findLongestWord.h"
#include <sstream>

string findLongestWord(const string& line) {
    string longest, word;
    //longest рядок де зберігається найдовше слово
    // word поточне слово, яке читаємо з рядка
    istringstream iss(line); //для читання зі стрічки
    while (iss >> word) { //читаємо слова по одному з рядка
        if (word.length() > longest.length()) {
            longest = word;
        }
    }
    return longest;
}
