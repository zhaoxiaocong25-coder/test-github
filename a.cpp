#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>
using namespace std;

// 根据错误次数画出绞刑架和小人
void drawHangman(int mistakes) {
    cout << "  _______\n";
    cout << " |/      |\n";
    switch (mistakes) {
        case 0:
            cout << " |      \n";
            cout << " |      \n";
            cout << " |      \n";
            cout << " |      \n";
            break;
        case 1:   // 头
            cout << " |      O\n";
            cout << " |      \n";
            cout << " |      \n";
            cout << " |      \n";
            break;
        case 2:   // 身体
            cout << " |      O\n";
            cout << " |      |\n";
            cout << " |      \n";
            cout << " |      \n";
            break;
        case 3:   // 左臂
            cout << " |      O\n";
            cout << " |     /|\n";
            cout << " |      \n";
            cout << " |      \n";
            break;
        case 4:   // 右臂
            cout << " |      O\n";
            cout << " |     /|\\\n";
            cout << " |      \n";
            cout << " |      \n";
            break;
        case 5:   // 左腿
            cout << " |      O\n";
            cout << " |     /|\\\n";
            cout << " |     / \n";
            cout << " |      \n";
            break;
        case 6:   // 右腿（差最后一笔）
            cout << " |      O\n";
            cout << " |     /|\\\n";
            cout << " |     / \\\n";
            cout << " |      \n";
            break;
        case 7:   // 完全体（可以加个表情或绳子）
            cout << " |      O\n";
            cout << " |     /|\\\n";
            cout << " |     / \\\n";
            cout << " |      |\n";   // 最后加个吊绳装饰
            break;
        default:
            // 如果错误次数超过7，画完整
            cout << " |      O\n";
            cout << " |     /|\\\n";
            cout << " |     / \\\n";
            cout << " |      \n";
            break;
    }
    cout << "_|_\n\n";
}

string toUpper(string s) {
    for (char &c : s) {
        c = toupper(c);
    }
    return s;
}

int main() {
    string words[] = {"HANGMAN", "COMPUTER", "PROGRAM", "GAME", "GUESS", "C PLUS PLUS"};
    int wordCount = 6;

    srand(time(0));
    string secret = words[rand() % wordCount];
    secret = toUpper(secret);

    int length = secret.length();
    string guessed(length, '_');
    string wrongGuesses;
    int mistakes = 0;
    const int MAX_MISTAKES = 7;
    bool win = false;

    cout << "========== 吊死鬼游戏 ==========\n";
    cout << "单词有 " << length << " 个字母。最多允许 " << MAX_MISTAKES << " 次错误。\n\n";

    while (mistakes < MAX_MISTAKES && !win) {
        drawHangman(mistakes);   // 先画小人

        cout << "单词：";
        for (char c : guessed) cout << c << ' ';
        cout << "\n猜错字母:";
        for (char c : wrongGuesses) cout << c << ' ';
        cout << "\n剩余次数:" << MAX_MISTAKES - mistakes << "\n\n";

        cout << "请输入一个字母：";
        string input;
        cin >> input;

        if (input.length() != 1 || !isalpha(input[0])) {
            cout << "无效输入，请重新输入。\n";
            continue;
        }

        char guess = toupper(input[0]);

        bool already = false;
        for (char c : guessed) if (c == guess) already = true;
        for (char c : wrongGuesses) if (c == guess) already = true;
        if (already) {
            cout << "你已经猜过这个字母了。\n";
            continue;
        }

        bool correct = false;
        for (int i = 0; i < length; ++i) {
            if (secret[i] == guess) {
                guessed[i] = guess;
                correct = true;
            }
        }

        if (correct) {
            cout << "正确！字母 " << guess << " 在单词中。\n";
            if (guessed == secret) {
                win = true;
            }
        } else {
            cout << "错误！字母 " << guess << " 不在单词中。\n";
            wrongGuesses += guess;
            ++mistakes;
        }
        cout << "------------------------\n";
    }

    // 游戏结束，再画一次最终状态（输的时候完整，赢的时候可能是半成品）
    drawHangman(mistakes);
    if (win) {
        cout << "\n恭喜!你猜对了!单词是 " << secret << "\n";
    } else {
        cout << "\n很遗憾,你输了。正确的单词是 " << secret << "\n";
    }

    return 0;
}