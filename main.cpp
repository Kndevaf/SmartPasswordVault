#include "vault.h"
#include <iostream>

int main() {
    Vault vault;
    vault.load();

    int choice;
    do {
        std::cout << "\n1. Add\n2. View\n3. Delete\n4. Exit\nChoice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: vault.addCredential(); break;
            case 2: vault.viewCredentials(); break;
            case 3: vault.deleteCredential(); break;
        }
    } while (choice != 4);

    return 0;
}
