

#include <iostream>
#include <string>

int main()
{
    std::string text;

    std::cout << "Input the string:\n";
    std::getline(std::cin, text);

    int wordCount = 0;
    bool inWord = false;

    for (int i = 0; i < text.length(); i++) {
        if (text[i] != ' ') {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        }
        else {
            inWord = false;
        }
    }
    std::cout << "Words: " << wordCount;

}
