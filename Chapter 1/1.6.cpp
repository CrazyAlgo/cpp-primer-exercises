
/*      E X P L A N A T I O N

    The program is illegal because the semicolon
    terminates the first statement.

    After that, the next line starts with the
    insertion operator (<<) without std::cout
    on its left-hand side, which makes the
    statement invalid.

    The fix is to either:
    1. remove the semicolons and continue the chain, or
    2. write std::cout before each statement (DONE HERE).
    
*/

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