#include <iostream>
#include <vector>

//typedef std::string text_t;

using text_t = std::string;
using number_t = int;

int main(){
    
    text_t firstName = "Tanjim";
    number_t age = 22;

    std::cout << firstName << '\n';
    std::cout << age;

    return 0;
}