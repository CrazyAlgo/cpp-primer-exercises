#include <iostream> 
using namespace std;

int main() {
    int ans = 0 , curr_val = 50;

    while(curr_val <= 100){
        ans += curr_val;
        curr_val++;
    }
    std::cout << "The sum of numbers from 50 to 100 is : " 
            << ans << std::endl;

    return 0;
}