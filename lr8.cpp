
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
 setlocale(LC_ALL, "ru_RU.UTF-8");


    vector<string> words = {"banana", "apple", "kiwi", "cherry", "apple", "fig", "banana"};

    string max_str = words[0];
    for (string w : words) {
        if (w.size() > max_str.size()) {
            max_str = w;
        }
    }
    cout << "Самая длинная строка: " << max_str << "\n\n";

    vector<string> unique_words;
    for (string w : words) {
        bool already_exists = false;
        for (string u : unique_words) {
            if (u == w) {
                already_exists = true;
                break;
            }
        }
        if (!already_exists) {
            unique_words.push_back(w);
        }
    }

    cout << "Без дубликатов: ";
    for (string w : unique_words) {
        cout << w << ' ';
    }
    cout << "\n\n";

    vector<string> alpha_words = unique_words;
    int n = alpha_words.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (alpha_words[j] > alpha_words[j + 1]) {
                string temp = alpha_words[j];
                alpha_words[j] = alpha_words[j + 1];
                alpha_words[j + 1] = temp;
            }
        }
    }

    cout << "По алфавиту: ";
    for (string w : alpha_words) {
        cout << w << ' ';
    }
    cout << "\n\n";

    vector<string> len_words = unique_words;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            bool need_swap = false;

            if (len_words[j].size() > len_words[j + 1].size()) {
                need_swap = true;
            } else if (len_words[j].size() == len_words[j + 1].size() && len_words[j] > len_words[j + 1]) {
                need_swap = true;
            }

            if (need_swap) {
                string temp = len_words[j];
                len_words[j] = len_words[j + 1];
                len_words[j + 1] = temp;
            }
        }
    }

    cout << "По длине и алфавиту: ";
    for (string w : len_words) {
        cout << w << ' ';
    }
    cout << '\n';

    return 0;
}

