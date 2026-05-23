#include <iostream>

int main() {
    // Declare and initialize variables
    double speed = 0.5; // Speed in meters per second
    double time = 10.0; // Time traveled in seconds

    /*
        Calculate distance traveled
        Distance = Speed * Time
    */ 

    double distance = speed * time;

    // Print the result 
    std::cout << "The robot traveled " << distance << " meters." << std::endl;

    return 0;
}