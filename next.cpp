#include <iostream>

int main()
{
    std::cout<<"Hi!"<<std::endl;
    std::cout<<"Hi!\n"; //same
    
    int x{5};
    std::cout << "x is equal to: " << x << '\n';

    std::cout << "Enter a number: ";
    int user_input{};
    std::cin >> user_input;

    std::cout << "You entered " << user_input << '\n';

    
    return 0;
}