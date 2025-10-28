
#include "toolBox.h"
#include <iostream>





int main(){

Erasor black;

std:: string s, word;

std::cout << "enter your sentence? " << std::endl;

std::getline(std::cin,s);

std::cout << "enter the word you want to eliminate " <<std::endl;

std::getline(std::cin, word);


black.isEdited =  black.eliminateWord(s,word);

if(black.isEdited){

    std::cout << s;

}
else{

    std::cout << "couldn't locate in the string the word to erase" << std::endl;
}


return 0;
}

