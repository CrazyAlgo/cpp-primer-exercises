#include <iostream> 
using namespace std;

int main() {

    std::cout << "/*"; // Correct
    std::cout << "*/"; // Correct
    std::cout << /* "*/" */;  // Incorrect
    std::cout << /*  "*/" /* "/*"  */; //Incorrect

    return 0;
}