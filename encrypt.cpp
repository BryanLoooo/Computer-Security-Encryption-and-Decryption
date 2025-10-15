//import libraries
#include <iostream>
#include <string>

//convert character to its number
int chToNum(char c){
    return c - 'A';
}

//convert number to its character
char numToCh(int n){
    return 'A' + n;
}

//verify plaintext is uppercase
bool isUpperCase(const std::string& str){
    for(char c : str){
        if(!std::isupper(c)){
            return false;
        }
    }
    return true;
}

//encryption function
std::string encryption(const std::string& plaintext, const std::string& key){
    std::string ciphertextResult;

    //create a loop through to analyse the plaintext
    for(int i=0; i<plaintext.length(); i++){

        //initialize the plaintext, key and ciphertext result to characters
        int ptNum = chToNum (plaintext[i]);
        int kyNum = chToNum(key[i]);
        
        //compute the ciphertext number
        int ctrNum = (ptNum + kyNum)%26;

        //convert the ciphertext number back to a character
        char ctr = numToCh(ctrNum);
        
        //append the ciphertext character
        ciphertextResult += ctr;
    
        //print out the current value of ctr every time it is updated into the result of the ciphertext
        std::cout<<"Update"<<i+1<<": Ciphertext= "<<ctr<<std::endl;
    }
    //after the loop process return the final result of the ciphertext
    return ciphertextResult;
}

//create the main function 
int main(){

    //declare the variables
    std::string ky = "THISISANEXAMPLEKEYINCOMPUTEREXAM";

while(true){
    std::string pt;
    std::string userSelection;

    //recieve user input for the plaintext
    std::cout<<"Example plaintext 'HELLO' \n\nPlease enter your plaintext here (uppercase letters only) : ";
    std::cin>>pt;

    //check is the plaintext user input is an uppercase
    if(!isUpperCase(pt)){
        std::cerr<<"Error: Plaintext must contain uppercase letters only."<<std::endl;
        continue;
    }

    //checks if the key length is valid
    if(ky.length() < pt.length()){
        std::cerr<<"Error: they key length must be greater than or equal to the length of the plaintext";
        continue;
    }

    //print out the plaintext that the user entered
    std::string ctr = encryption(pt, ky);
    std::cout<<"Ciphertext: " <<ctr<<std::endl;

    std::cout<<"\n\nWould you like to exit the program? \n\n1) Exit program \n\n2) Continue encrypting \n\nEnter your selection : ";
    std::cin>>userSelection;

    if(userSelection == "1"){
        std::cout<<"Goodbye! Thank you for using my encryption program."<<std::endl;
        return 0;
    }else if(userSelection == "2"){
        continue;
    }else{
       std::cerr<<"Invalid user selection, please try again.\n\n"<<std::endl; 
    }
    }
    //returns 0 as this is an int function so there needs to be a int value returned
    return 0;
}