#include <iostream> 
using namespace std;

int main() {
    std::cout << "Enter 2 integer of choice please (first should be smaller than second one) : " ; 
    int first, second;
    std::cin >> first >> second ;

    while(first <= second){
        std::cout << first << std::endl;
        first ++ ;
    }

    return 0;
}