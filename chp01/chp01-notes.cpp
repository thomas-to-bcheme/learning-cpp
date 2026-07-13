/* Transferrable knowledge across programming languages for a software engineer
    - Best practices: https://github.com/cpp-best-practices/cppbestpractices/blob/master/02-Use_the_Tools_Available.md#gcc%E2%80%94clang
    - Naming convention: https://google.github.io/styleguide/cppguide.html#Naming_Conventions
    - data types: https://en.cppreference.com/w/cpp/language/types
    - standard language documentatioin: https://en.cppreference.com/w/cpp/language
*/
/* Unique but benefitial to know to maximize C++ and continue upskilling
    - C++ is a statically typed language, meaning that the type of a variable must be known at compile time. This allows for better performance and type safety, but can also lead to more verbose code.
    - C++ supports both procedural and object-oriented programming paradigms, allowing for greater flexibility in designing software systems.
    - C++ has a rich set of features, including templates, operator overloading, and multiple inheritance, which can be used to create powerful and efficient code.
    - C++ has a large standard library that provides many useful functions and data structures, such as containers, algorithms, and input/output streams.

    - Learning shell commands and how to use a terminal is important for C++ development, as many C++ tools and libraries are command-line based.
    - terminal and shell commands can be useful and applicable when ssh to kubernetees cluster and running commands on a remote server, as well as when working with version control systems like Git.
*/
/* 1. Hello, World
Using Your Tools
    - functions use the keyword void to indicate that they do not return a value rather than python equiavlent of None
    - specify return type of function in C++ before the function name
        - int: -32,768 to 32,767
        - long: -2,147,483,648 to 2,147,483
    - review the fundamentals of C++ syntax, including the use of semicolons to terminate statements and the use of braces to define blocks of code
        https://en.cppreference.com/cpp/language/types
    - 

Running Your Program

Writing to the Screen

Understanding println and cout in C++

Conclusion

*/

/* Main C++ Function; a special function by default returns int 0 and can only have main as its name. The main function is the entry point of a C++ program, and it is where the program starts executing. The function body is enclosed in braces, and the return statement indicates that the program has completed successfully. In this case, the return statement returns 0, which is a common convention to indicate successful completion of the program.
int main() { // main function is the entry point of a C++ program
    // function body is enclosed in braces
    // return statement indicates that the program has completed successfully
}
*/
int main() {
    return 0; // return statement indicates that the program has completed successfully
}

/* Workflow of code
Write: You write source code in main.cpp (The Plan).

Compile: You run g++ to turn the plan into an executable (The Machine).

Run: You execute ./main (The Machine runs and speaks to the terminal).

Terminal: The terminal displays the strings to you (The Result).*/