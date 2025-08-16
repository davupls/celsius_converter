//
//  main.cpp
//  celsius_converter
//
//  Created by David Mclean on 8/16/25.
//

#include <iostream>

int main() {
    // Take Celsius input from user
    std::cout << "Enter celsius value: ";
    double celsius{};
    std::cin >> celsius;
    
    // Convert it to Farenheit
    double fahrenheit = (celsius * 1.8) +32;
    std::cout << celsius << " celsius is " << fahrenheit << " Fahrenheit.\n";
    
    return 0;
}
