# astRa
## Password Security Analysis Tool (Educational)

astRa is an educational cybersecurity project built to analyze password security by simulating authentication attacks on self-created test data in a controlled Linux environment.

The project demonstrates how weak passwords can be compromised using wordlist-based techniques and highlights the importance of secure password hashing.

---

## Features
- Secure password hashing using SHA-512
- Wordlist-based password attack simulation (educational)
- Support for generated and external user-supplied wordlists
- Attempt counting and time-to-compromise measurement
- Persistent result logging for analysis

---

## Technologies Used
- C (core security logic)
- Python (wordlist generation)
- Linux (development and execution)
- GCC
- crypt() hashing library

---

## Project Structure
astRa/
├── c_core/
│ ├── src/
│ └── include/
├── python_tools/
│ └── wordlist_generator.py
├── data/
│ ├── password_hash.txt
│ ├── results.txt
│ └── wordlist.txt
├── README.md
└── .gitignore



---

## How It Works
1. User sets a test password
2. Password is hashed securely using SHA-512
3. User provides a wordlist path
4. Each wordlist entry is hashed and compared
5. Attempts and time taken are measured
6. Results are logged for analysis

---

## Disclaimer
This project is strictly for educational and defensive cybersecurity learning.
It does not target real systems, accounts, or leaked datasets.
Only self-created or user-supplied test data should be used.

---

## Author
Built as a learning project to understand authentication security fundamentals.

