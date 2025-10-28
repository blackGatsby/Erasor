#include "agrico.h"
#include <string>

class Erasor{

public:

    std::string word;
    std::string s;
    bool isEdited;



    Erasor();

    bool eliminateWord(std::string&s, std::string&word);



};
