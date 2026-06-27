#include <iostream> 
using namespace std;

int main() {

    std::cout << "Enter 2 numbers of your choice : " ;

    int v1, v2;
    std::cin >> v1 >> v2 ;
    
    std::cout << "The product of " << v1 << " and " << v2 << " is : " << v1*v2 << std::endl;

    return 0;
}