#ifndef VAULT_H
#define VAULT_H

#include <map>
#include <string>

class Vault {
private:
    std::map<std::string, std::string> credentials;
    char key = 'K';

public:
    void load();
    void save();
    void addCredential();
    void viewCredentials();
    void deleteCredential();
};

#endif
