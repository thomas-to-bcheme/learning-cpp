#include <cassert>
#include <istream>
#include <iostream>
#include <sstream>
/*
1 Calls the tests

2 Prompts for a number

3 Checks for a number in a function

4 Reports the result if a number is obtained

5 Reports a problem*/

[[nodiscard]] bool get_number(std::istream & input_stream, double & number)
{
    input_stream >> number;
    if(input_stream)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void test_code() // 1
{
    double value{};
    std::stringstream some_input{"1"};
    const bool ok = get_number(some_input, value);
    assert(ok);
    assert(value == 1);


    double unused{}; 
    std::stringstream bad_input{"q"};
    const bool not_ok = get_number(bad_input, unused);
    assert(!not_ok);
}

int main()
{
    test_code(); // 1

    double number{};
    std::cout << "Please enter a number.\n>"; // 2
    if(get_number(std::cin, number)) // 3
    {
        std::cout << "Got " << number << ", thanks!\n"; // 4
    }
    else
    {
        std::cout << "Something went wrong\n"; // 5
    }