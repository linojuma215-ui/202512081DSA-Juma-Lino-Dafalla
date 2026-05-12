#include <iostream>
#include <vector>

int main() {
    // 1. Create a variable to store the chosen number
    int chosenNumber = 7; 
    
    // 2. Create a variable to store user input
    int userInput = 0; 
    
    // 3. Create an empty list (vector) to keep all entered numbers
    std::vector<int> guesses;

    // Use a while loop that runs as long as the guess is not equal to the chosen number
    while (userInput != chosenNumber) {
        // Inside the loop: ask the user to enter a number
        std::cout << "Enter your guess: ";
        std::cin >> userInput;

        // Immediately save the value into the array/list
        guesses.push_back(userInput);

        // Use if / else statements to compare the guess
        if (userInput > chosenNumber) {
            std::cout << "Too high" << std::endl;
        } 
        else if (userInput < chosenNumber) {
            std::cout << "Too low" << std::endl;
        } 
        else {
            std::cout << "Correct" << std::endl;
        }
    }

    // After the loop finishes, use a for loop to display all stored guesses
    std::cout << "\nYour guess history: ";
    for (int i = 0; i < guesses.size(); i++) {
        std::cout << guesses[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
