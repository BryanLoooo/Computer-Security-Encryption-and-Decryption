//import the libraries
#include <iostream>
#include <string>

//this is a function to convert the character to a number
int chToNum(char c){
    return c - 'A';
}

//this is a function to convert the number to its character
char numToChar(int n){
    return 'A' + n;
}

//this is a function to verify that the ciphertext is uppercase
bool isUpperCase(const std::string& str){
    for(char c : str){
        if(!std::isupper(c)){
            return false;
        }
    }
    return true;
}

//create the decryption function
std::string decryption(const std::string& ciphertext, const std::string& key){

    std::string plaintextResult;

    //create a loop through to analyse the ciphertext
    for(int i=0; i<ciphertext.length(); i++){

        //initialize the ciphertext, key and plaintext result
        int ctrNum = chToNum(ciphertext[i]);
        int kyNum = chToNum(key[i]);

        //compute the plaintext number
        int ptNum = (ctrNum - kyNum + 26) % 26;

        //convert the plaintext number back to a character
        char pt = numToChar(ptNum);

        //append the plaintext character
        plaintextResult += pt;

        //print out the current value of pt every time it is being updated
        std::cout<<"Update"<<i+1<<": Plaintext= "<<pt<<std::endl;
    }
    //after the loop process return the final result of the plaintext
    return plaintextResult;
}

//Create the main function
int main(){
    
    //decalre the variables
    std::string ky = "THISISANEXAMPLEKEYINCOMPUTEREXAM";

    while(true){

        std::string ct;
        std::string userSelection;

        //recieve user input for the ciphertext
        std::cout<<"Example ciphertext 'KHOOR'\n\nEnter Ciphertext : ";
        std::cin>>ct;

        //check is the ciphertext user input is an uppercase
        if(!isUpperCase(ct)){
            std::cerr<<"Error: Cipher text must contain uppercase letters";
            continue;
        }

        //checks if the key length is valid
        if(ky.length() < ct.length()){
            std::cerr<<"Error: the key length must be greatter than the plaintext";
            continue;
        }

        //print out the ciphertext that the user entered
        std::string pt = decryption(ct, ky);
        std::cout<<"\n\nPlaintext: "<<pt<<std::endl;

        std::cout<<"\n\nWould you like to exit the program? \n\n1) Exit program\n\n2) Continue \n\nEnter your selection : ";
        std::cin>>userSelection;

        if(userSelection == "1"){
            std::cout<<"Goodbye! Thank for using my decryption program.\n\n";
            return 0;
        }else if(userSelection == "2"){
            continue;
        }else{
            std::cerr<<"Invalid user selection, please try again.\n\n";
        }
        }
        //returns 0 as this is an int function so there needs to a int returned
        return 0;    
}