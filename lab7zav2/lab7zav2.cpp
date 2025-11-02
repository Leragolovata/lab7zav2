#include <iostream>
#include <string>
using namespace std;

int main() {
    string capital;
    cout << "Введіть назву столиці: ";
    getline(cin, capital);

    if (capital == "Київ" || capital == "київ")
        cout << "Україна" << endl;
    else if (capital == "Париж" || capital == "париж")
        cout << "Франція" << endl;
    else if (capital == "Берлін" || capital == "берлін")
        cout << "Німеччина" << endl;
    else if (capital == "Вашингтон" || capital == "вашингтон")
        cout << "США" << endl;
    else if (capital == "Лондон" || capital == "лондон")
        cout << "Велика Британія" << endl;
    else
        cout << "Такої столиці немає в базі даних." << endl;

    return 0;
}