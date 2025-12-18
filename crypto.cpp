#include "crypto.h"

std::string encryptDecrypt(const std::string& data, char key) {
    std::string result = data;
    for (char &c : result) {
        c ^= key;
    }
    return result;
}
