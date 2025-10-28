#include "toolBox.h"
#include "agrico.h"
#include <sstream>
#include <iostream>

Erasor::Erasor(){
 isEdited = false;
}



bool Erasor::eliminateWord(std::string& s,std::string& word){

    std::string sp_word;
    std::string lp_word;

   std::stringstream split(s);

   s.clear();

   while(!split.eof()){

    split >> sp_word;

   if(sp_word.length() > word.length() || word.length() == sp_word.length()){



       for(int i=0;   i<sp_word.length(); i++){

        lp_word = sp_word.substr(i,word.length());

        if(lp_word == word){

            sp_word.erase(i, word.length());
            i--;
            isEdited = true;
        }


       }



   }
s.append(sp_word).append(" ");

   }




return isEdited;
}
