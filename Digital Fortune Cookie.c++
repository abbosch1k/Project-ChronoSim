#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {
    vector<string> fortunes = {
        "Happiness comes from within.",
        "Patience is the key to success.",
        "You will meet someone inspiring today.",
        "Take risks, fortune favors the bold.",
        "A smile is your best weapon."
    };
    srand(time(0));
    cout << "Your Fortune: " << fortunes[rand() % fortunes.size()] << endl;
    return 0;
}
