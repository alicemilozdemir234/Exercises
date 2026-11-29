// time: 2026-11-29T20:13:00Z
// Problems created by Chatgpt
// Solutions done by alicemilozdemir234

#include <iostream>
#include <cctype>

int main() {

    char c = '\0';
    std::cout << "Please enter a character: ";
    std::cin >> c;
    std::cout << "--------------------------------" << std::endl;
    
    /*
    Problem 1 — Find the ASCII value of a character
    Task: Take a character as input from the user and print its numerical code.
    */
    std::cout << "ASCII value of " << c << " is: " << static_cast<int>(c) << std::endl;

    /*
    Problem 2 — Print the character that follows a given character
    Task: Increment the code value of the entered character by one.
    */  
    std::cout << "The next character of " << c << " is: " << static_cast<char>(c + 1) << std::endl;

    /*
    Problem 3 — Convert uppercase letters to lowercase letters
    */

    // Sol. 1:
    /*if(c >= 'A' && c <= 'Z')
    {
        int difference = 'a' - 'A'; // i assume that letters are located sequentially.
        char newC = static_cast<char>(c + difference);
        std::cout << "The lowercase form of " << c << " character is: " << newC << std::endl;
    }
    else std::cout << "The lowercase form of " << c << " character is: " << c << std::endl;*/

    // sol. 2
    std::cout << "The lowercase form of " << c << " character is: " << static_cast<char>(std::tolower(static_cast<unsigned char>(c))) << std::endl;
    
    /*
    Problem 4 — Convert a lowercase letter to an uppercase letter
    */
    
    // sol. 1
    /*if(c >= 'a' && c <= 'z')
    {
        int difference = 'A' - 'a';
        char newC = static_cast<char>(c + difference);
        std::cout << "The uppercase form of " << c << " character is: " << newC << std::endl;
    }
    else std::cout << "The uppercase form of " << c << " character is: " << c << std::endl;*/
    
    //sol. 2
    std::cout << "The uppercase form of " << c << " character is: " << static_cast<char>(std::toupper(static_cast<unsigned char>(c))) << std::endl;

  
    std::cout << "--------------------------------" << std::endl;

    /*
    Problem 5 — Determine if a character is a letter.
    */
    if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        std::cout << c << " is a letter!" << std::endl;
        
    else std::cout << c << " is NOT a letter!" << std::endl;

    /*
    Problem 6 — Determine if a character is a digit.
    */
    if(c >= '0' && c <= '9') std::cout << c << " is a digit!" << std::endl;
        
    else std::cout << c << " is NOT a digit!" << std::endl;

    /*
    Problem 7 — Determine if a character is a vowel.
    */
    // vovels = a,e,i,o,u
    if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
       c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        std::cout << c << " is a vowel!" << std::endl;
        
    else std::cout << c << " is NOT a vowel!" << std::endl;

    /*
    Problem 8 — Find the position of a character in the alphabet.
    */
    int position = 0;
    if(c >= 'a' && c <= 'z') position = c - 'a' + 1;

    else if (c >= 'A' && c <= 'Z') position = c - 'A' + 1;

    else if (c >= '0' && c <= '9') position = c - '0' + 1;

    else position = c - '\0' + 1;
    
    std::cout << "The position of character \'" << c << "\' is: " << position << std::endl;

    /*
    Problem 9 — Convert a digit character to an integer
    */
    if(c >= '0' && c>='9') std::cout << "Digit form of \'" << c << "\' is " << c - '0';

    std::cout << "\n--------------------------------" << std::endl;
    
    /*
    Problem 10 — Convert an integer value to a digit character
    */
    int v = 0;
    std::cout << "Please enter a figure: ";
    std::cin >> v;
    std::cout << "--------------------------------" << std::endl;
    std::cout<<"The char version of value that you entered is: " << static_cast<char>(v + '0') << std::endl;
    
    return 0;
}
