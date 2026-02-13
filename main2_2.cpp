#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    
    cout << "Введите слово: " << endl;
    getline(cin, word);
    
    cout << "Вы ввели: " << endl;
    cout << word << endl;
    
    return 0;
}
