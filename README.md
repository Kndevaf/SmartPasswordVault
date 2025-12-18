# Smart Password Vault (C++)

A console-based **password manager written in C++** that demonstrates real-world security concepts such as authentication, password strength validation, basic encryption, and secure file storage.

This project is educational and designed to showcase **C++ fundamentals + cybersecurity thinking**.

---

##  Features

* Master password authentication
* Password strength checker
* Encrypted credential storage (XOR-based)
* Add, view, and delete credentials
* Persistent storage using files
* Clean menu-driven interface

---

##  Concepts Demonstrated

* C++17
* STL (`map`, `string`, `fstream`, `algorithm`)
* Modular design with headers and source files
* File I/O
* Basic cryptography concepts (educational)
* Input validation and control flow

---

##  Project Structure

```
SmartPasswordVault/
│── main.cpp
│── vault.h
│── vault.cpp
│── crypto.h
│── crypto.cpp
│── data.txt
│── README.md
```

---

##  Build & Run

### Compile (Linux / macOS / Windows MinGW)

```bash
g++ -std=c++17 main.cpp vault.cpp crypto.cpp -o vault
```

### Run

```bash
./vault
```

---

##  How It Works

### 1. Master Password

* User sets a master password on first run
* Password is validated for strength
* Stored as a hash (can be upgraded to SHA-256)

### 2. Encryption

* Credentials are encrypted using XOR encryption
* Encryption key is stored internally
* Demonstrates symmetric encryption concepts

### 3. Storage

* Credentials are saved in `data.txt`
* File content is encrypted
* Automatically loaded on startup

---

##  Example Menu

```
1. Add Credential
2. View Credentials
3. Delete Credential
4. Exit
```

---

## Disclaimer

This project is for **learning purposes only**. XOR encryption is **not secure** for production use.

---

## Future Improvements

* Replace XOR with AES (OpenSSL)
* Hash master password with SHA-256
* Add 2FA (TOTP simulation)
* Auto-lock timer
* Cross-platform GUI

---

## Author

**Favour Madagu**
Cybersecurity & IT | C++ | Authentication Systems

---

