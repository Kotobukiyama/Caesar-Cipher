#include "cipher.h"
#include "decipher.h"
#include <iostream>

/* This program was made using Coding Homework's video as a base.
* I modified it a little bit to avoid the compiler warnings
* and some alterations to make the program less error prone.
*/

int main()
{
    //The user may want to cipher, but it may also want to decipher
    std::cout << "Do you wanna: \n";
    std::cout << "A. Cipher a text \n";
    std::cout << "B. Decipher a text \n";
    char choice{};
    std::cin >> choice;

    //Code of choice
    if (choice == 'A')
        cipher();
    else if (choice == 'a')
        cipher();
    else if (choice == 'B')
        decipher();
    else if (choice == 'b')
        decipher();
    else
        std::cout << "Choose one of the letters next time!\n";

    return 0;
}
