#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

// =========================
// Game Class
// =========================
class Hangman {
private:
    vector<string> words;
    string selectedWord;
    string guessedWord;
    int attempts;

        void drawHangman() const {
                int wrong = 6 - attempts;
                                const vector<string> stages = {
R"(  +---+
    |   |
    |
    |
    |
    |
=========
)",
R"(  +---+
    |   |
    |   O
    |
    |
    |
=========
)",
R"(  +---+
    |   |
    |   O
    |   |
    |
    |
=========
)",
R"(  +---+
    |   |
    |   O
    |  /|
    |
    |
=========
)",
R"(  +---+
    |   |
    |   O
    |  /|\
    |
    |
=========
)",
R"(  +---+
    |   |
    |   O
    |  /|\
    |  /
    |
=========
)",
R"(  +---+
    |   |
    |   O
    |  /|\
    |  / \
    |
=========
)"
                                };

                int idx = wrong;
                if (idx < 0) idx = 0;
                if (idx >= (int)stages.size()) idx = (int)stages.size() - 1;
                cout << stages[idx] << endl;
        }

public:
    Hangman() {
        words = {"computer", "programming", "hangman", "developer", "object"};
        attempts = 6;
        srand(time(0));
        selectWord();
    }

    void selectWord() {
        selectedWord = words[rand() % words.size()];
        guessedWord = string(selectedWord.length(), '_');
    }

    void display() {
        cout << "\n";
        drawHangman();
        cout << "Word: " << guessedWord << endl;
        cout << "Attempts left: " << attempts << endl;
    }

    bool guessLetter(char letter) {
        bool found = false;

        for (int i = 0; i < selectedWord.length(); i++) {
            if (selectedWord[i] == letter) {
                guessedWord[i] = letter;
                found = true;
            }
        }

        if (!found) {
            attempts--;
        }

        return found;
    }

    bool isWon() {
        return guessedWord == selectedWord;
    }

    bool isLost() {
        return attempts <= 0;
    }

    void play() {
        char letter;

        cout << "🎮 Welcome to Hangman Game!\n";

        while (!isWon() && !isLost()) {
            display();

            cout << "Enter a letter: ";
            cin >> letter;

            if (!guessLetter(letter)) {
                cout << "Wrong guess!\n";
            } else {
                cout << "Correct guess!\n";
            }
        }

        if (isWon()) {
            cout << "\n🎉 You Won! The word was: " << selectedWord << endl;
        } else {
            cout << "\n💀 You Lost! The word was: " << selectedWord << endl;
        }
    }
};

// =========================
// Main Function
// =========================
int main() {
    Hangman game;
    game.play();
    return 0;
}