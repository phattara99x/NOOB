#include <iostream>
using namespace std;

int main() {
    char rank;
    cout << "Input your rank: ";
    cin >> rank;

    bool pass = false;
    if (rank == 'S') {
        cout << "You have received Super Ultra Rare Unit!!!\n";
        pass = true;
    }
    if (rank == 'A' || pass) {
        cout << "You have received 5 gems.\n";
        pass = true;
    }
    if (rank == 'B' || pass) {
        cout << "You have received 1 gems.\n";
        pass = true;
    }
    if (rank == 'C' || pass) {
        cout << "You have received 2000 coins.\n";
        pass = true;
    }
    if (rank == 'D' || pass) {
        cout << "You have received very KAK items.\n";
    }

    return 0;
}
