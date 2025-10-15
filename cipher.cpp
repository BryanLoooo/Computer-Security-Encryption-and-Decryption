#include <iostream>
#include <string>

std::string vigenereEncrypt(const std::string& plaintext, const std::string& key) {
  std::string ciphertext;
  for (int i = 0; i < plaintext.length(); i++) {
    char p = plaintext[i];
    char k = key[i % key.length()];
    char c = (p + k - 2 * 'A') % 26 + 'A';
    ciphertext += c;
  }
  return ciphertext;
}

int main() {
  std::string plaintext = "BRYAN";
  std::string key = "THISISANEXAMPLEKEYINCOMPUTEREXAM";
  std::string ciphertext = vigenereEncrypt(plaintext, key);
  std::cout << "Plaintext: " << plaintext << std::endl;
  std::cout << "Key: " << key << std::endl;
  std::cout << "Ciphertext: " << ciphertext << std::endl;
  return 0;
}