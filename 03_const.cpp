#include <iostream>
int main() {
    const float pi = 3.1415926535;   // so 'const' isn't gonna let me change the value of the variable throughout the entire code
    // make the variable immutable / read only 
    
    pi = 10; // throws an error

    // error: cannot assign to variable 'pi' with const-qualified type 'const float'
    // 4 |     pi = 10;
    //   |     ~~ ^
// 03_const.cpp:3:17: note: variable 'pi' declared const here

    std::cout << pi << '\n';
}