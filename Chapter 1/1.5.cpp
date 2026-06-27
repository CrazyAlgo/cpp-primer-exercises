#include <iostream> 
using namespace std;

int main() {

    std::cout << "Enter 2 numbers of your choice : " ;

    int v1, v2;
    std::cin >> v1 >> v2 ;
    
    std::cout << "The sum of " << v1;          
    std::cout << " and " << v2;          
    std::cout << " is " << v1 + v2 << std::endl;

    return 0;
}