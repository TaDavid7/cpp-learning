#include <iostream>

int main() {
    std::cout << "Hello world!"; //comments
    std::cout << "It is very nice to meet you!\n";
    /*
    * This is a multiline comment
    */
    std::cout << 5;
    std::cout << -6.7;
    std::cout<<'H';

    int x; //defined of type int
    int a, b;
    int c = 5;
    std::cout << c;
    int width { 5 };
    std::cout << width;

    [[maybe_unused]] double pi {3.14159}; //dont complain if pi unused
    return 0;
}