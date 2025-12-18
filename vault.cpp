#include "vault.h"
#include "crypto.h"
#include <iostream>
#include <fstream>

void Vault::load() {
    std::ifstream file("data.txt");
    std::string site, pass;
    while (file >> site >> pass) {
        credentials[site] = encryptDecrypt(pass, key);
    }
}

void Vault::save() {
    std::ofstream file("data.txt");
    for (auto &c : credentials) {
        file << c.first << " "
             << encryptDecrypt(c.second, key) << "\n";
    }
}

void Vault::addCredential() {
    std::string site, pass;
    std::cout << "Site: ";
    std::cin >> site;
    std::cout << "Password: ";
    std::cin >> pass;
    credentials[site] = pass;
    save();
}

void Vault::viewCredentials() {
    for (auto &c : credentials) {
        std::cout << c.first << " : " << c.second << "\n";
    }
}

void Vault::deleteCredential() {
    std::string site;
    std::cout << "Enter site to delete: ";
    std::cin >> site;
    credentials.erase(site);
    save();
}
