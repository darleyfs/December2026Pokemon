#pragma once
#include <iostream>
#include <string>
#include <vector>

// Container for user interface methods
class UI {
public: // Mark as public for accessibility
    // Required constructor
    UI() {

    }

    // Wrapper for the system clear screen method
    void ClearScreen() {
        system("cls");
    }

    // Pauses the console, and presents instructions on how to move forward
    void PressEnterToContinue() {
        std::cout << "\n" << "Press enter to continue...";

        std::cin.get();
    }

    // Displays a provided message in a formatted message box
    void ShowMessageBox(std::string message) {
        ClearScreen();

        std::string line = "===================================================\n";

        std::cout << line << std::endl;

        std::cout << "  " + message + "\n" << std::endl;

        std::cout << line << std::endl;

        PressEnterToContinue();
    }

    std::string PromptUser(std::string primeText, std::string promptText) {
        std::string result = "";

        while (result == "") {
            ClearScreen();

            std::cout << primeText << std::endl;

            std::cout << promptText + ": ";

            getline(std::cin, result);

            if (result == "") {
                std::cout << "\n" + promptText + " can not be empty! Please try again.";
                PressEnterToContinue();
            }
        }

        return result;
    }

    void DisplayMenu(std::vector<std::string> menuOptions) {
        ClearScreen();

        for (int i = 0; i < menuOptions.size(); i++) {
            std::cout << "[" << (i + 1) << "] " << menuOptions[i] << std::endl;
        }

    }
};