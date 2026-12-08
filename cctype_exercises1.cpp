// time: 2026-12-09T21:11:00Z
// Problems created by Chatgpt
// Solutions done by alicemilozdemir234

#include <iostream>
#include <vector>
#include <cctype>


int main() 
{
    std::string text = "Hello World 123!";
    std::vector<int> numbers(5);
    /*In the text above, Find the number of:
    - Upper case letter,
    - Lower case letter,
    - digits,
    - space character,
    - punctuations*/
    
    for(unsigned char uCh: text)
    {
        if(std::isupper(uCh)) ++numbers[0];
        else if(std::islower(uCh)) ++numbers[1];
        else if(std::isdigit(uCh)) ++numbers[2];
        else if(std::isspace(uCh)) ++numbers[3];
        else if(std::ispunct(uCh)) ++numbers[4];
    }

    std::cout << "the number of upper case letters is: " << numbers[0] << std::endl;
    std::cout << "the number of lower case letters is: " << numbers[1] << std::endl;
    std::cout << "the number of digits is: " << numbers[2] << std::endl;
    std::cout << "the number of space characters is: " << numbers[3] << std::endl;
    std::cout << "the number of punctuation characters is: " << numbers[4] << std::endl;
    
    return 0;
}
