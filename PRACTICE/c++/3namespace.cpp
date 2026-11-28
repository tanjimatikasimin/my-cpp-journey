#include <iostream>

namespace tanjim{
    int age = 22;
}
namespace ghost{
    int age = 23;
}

int main(){
    //using namespace tanjim;

    //int age = 100;


    std::cout << ghost::age;
}
