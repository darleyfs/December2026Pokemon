#include "UI.hpp"
#include "Pokemon.hpp"

int main()
{
    UI ui;

    ui.ShowMessageBox("Welcome to the Wonderful World of Pokemon!");

    ui.ShowMessageBox(
        "Pokemon are like basicaly normal animals\n  except it's okay to fight them for sport."
    );

    ui.ShowMessageBox("You've just turned 13, so it's\n  time for you to explore the world alone!");

    std::string name = ui.PromptUser("What's your name?", "Name");

    ui.ShowMessageBox("Welcome, " + name + ", to your Pokemon journey!");

    ui.ShowMessageBox("My grandson, is a real disappointment...");
    ui.ShowMessageBox("He's also, the only other kid in town\n  and the local bully.");

    std::string rivalName = ui.PromptUser("What's his dumb name again?", "Rival Name");

    ui.ShowMessageBox("Yea. F*&% " + rivalName + ". All my homeies hate " + rivalName + ".");

    ui.ShowMessageBox(name + " wakes up in their room.");

    ui.ShowMessageBox("What do you want to do with your day?");

    ui.DisplayMenu({ "Play video games", "Go on your computer", "Go back to sleep", "Touch grass" });

}
