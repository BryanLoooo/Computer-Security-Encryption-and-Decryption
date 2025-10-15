# 🔐 Encryption and Decryption Application — Vigenère, RSA, DES

A **C++ console application** demonstrating encryption and decryption using classical and modern cryptographic techniques.  
Implements the **Vigenère cipher** for secure text transformation and explores **DES padding**, **RSA encryption**, and **digital signatures** for enhanced data integrity.

---

## 🧩 Overview

This project showcases a practical implementation of encryption and decryption algorithms to demonstrate the foundations of **computer security**.  
The core functionality is based on the **Vigenère cipher**, a substitution-based encryption method that shifts plaintext characters using a secret key.

Additional sections illustrate:
- The role of **padding in DES**  
- **RSA encryption process (C = M^e mod N)**  
- The concept and purpose of **digital signatures**

---

## ⚙️ Key Features

| Feature | Description |
|----------|-------------|
| **Vigenère Cipher Encryption** | Converts plaintext into ciphertext using a character-to-number mapping algorithm. |
| **Decryption Function** | Reverses the cipher process, validating input and returning plaintext. |
| **Uppercase Validation** | Ensures plaintext and ciphertext are in uppercase format. |
| **Key Length Verification** | Ensures plaintext does not exceed the key length. |
| **Error Handling** | Handles invalid inputs gracefully with descriptive error messages. |
| **DES Padding Simulation** | Demonstrates how block ciphers handle message padding for 64-bit alignment. |
| **RSA Implementation** | Demonstrates message encryption using modular exponentiation. |
| **Digital Signature Concept** | Explains integrity and non-repudiation through RSA-based signing. |

---

## 🧠 Algorithm Breakdown

### 🔸 Vigenère Cipher
- Uses character-to-number mapping (`A = 0, B = 1, …, Z = 25`)
- Encryption:  
  `Cipher = (Plain + Key) mod 26`  
- Decryption:  
  `Plain = (Cipher - Key + 26) mod 26`

### 🔸 DES Padding
Ensures data blocks align to **64 bits**.  
Example: Binary message shorter than 64 bits is padded with zeros or hexadecimal values (e.g., `18` for PKCS padding).

### 🔸 RSA Encryption
Formula:  
`C = M^e mod N`  
where `M` = message, `e` = public exponent, and `N` = modulus.  
Example: Using ASCII conversion, “ComputerSecurity” is encrypted as an integer and transformed via modular exponentiation.

### 🔸 Digital Signatures
Uses RSA for authenticity and integrity verification:
1. Sender hashes the message.  
2. Hash is encrypted using sender’s private key.  
3. Receiver decrypts with public key to verify message integrity.  

---

## 🖥️ Example Usage


### Error Handling:
- Invalid lowercase input → prompts error  
- Key shorter than plaintext → program requests re-entry  

---

## 🧮 Dependencies

| Component | Purpose |
|------------|----------|
| `<iostream>` | Console input/output |
| `<string>` | String manipulation |
| `<cctype>` | Character validation |

---

## 🧪 Future Enhancements
- Add **AES encryption**
- Implement **GUI for cipher simulation**
- Integrate **file-based encryption/decryption**
- Include **unit tests for each cipher algorithm**

---

## 🧠 Learning Outcomes

- Understanding of classical and modern encryption techniques  
- Importance of **key management**, **randomness**, and **cipher strength**  
- Awareness of **cryptographic vulnerabilities** and **secure design principles**

---

Absolutely — here’s a clean, professional **“How to Run the Code”** section you can directly copy into your README.md file for your **Encryption and Decryption Application** (or any C++ project).

---

````markdown
## 🧩 How to Run the Code

Follow these steps to compile and run the C++ program on your system.

---

### 🪟 **Windows (Using MinGW)**

1. Install [MinGW-w64](https://www.mingw-w64.org/).  
   During setup, select:
   - Architecture: `x86_64`
   - Threads: `posix`
   - Exception: `seh`
2. Add the `bin` folder (e.g., `C:\mingw64\bin`) to your **PATH** environment variable.
3. Verify installation:
   ```bash
   g++ --version
````

4. Open Command Prompt and navigate to your project directory:

   ```bash
   cd path\to\your\project
   ```
5. Compile and run:

   ```bash
   g++ encryption.cpp -o encryption
   encryption.exe
   ```

---

### 🍎 **macOS**

1. Open **Terminal**.
2. Install Apple’s C++ compiler:

   ```bash
   xcode-select --install
   ```
3. Navigate to your project folder:

   ```bash
   cd path/to/your/project
   ```
4. Compile and run:

   ```bash
   g++ encryption.cpp -o encryption
   ./encryption
   ```

---

### 🐧 **Linux (Ubuntu/Debian)**

1. Open Terminal and install `g++` if not already installed:

   ```bash
   sudo apt update
   sudo apt install g++
   ```
2. Navigate to your project folder:

   ```bash
   cd path/to/your/project
   ```
3. Compile and run:

   ```bash
   g++ encryption.cpp -o encryption
   ./encryption
   ```

---

### 💻 **Using Visual Studio Code (Optional)**

1. Install **Visual Studio Code** and the **C/C++ extension (by Microsoft)**.
2. Open your project folder in VS Code.
3. Install a compiler (MinGW for Windows, Xcode for macOS).
4. In the VS Code terminal, run:

   ```bash
   g++ encryption.cpp -o encryption && ./encryption
   ```

   or, if you have the **Code Runner** extension installed, press **Ctrl + Alt + N** to execute automatically.

---

### 🧾 Example Program

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hello, World!" << endl;
    return 0;
}
```

**To run:**

```bash
g++ hello.cpp -o hello
./hello
```

**Output:**

```
Hello, World!
```

---

### ✅ Notes

* Make sure your `.cpp` file name matches the one used in the command.
* To compile multiple files, use:

  ```bash
  g++ main.cpp encrypt.cpp decrypt.cpp -o app
  ./app
  ```
* Always check for case sensitivity in file names, especially on macOS and Linux.

---