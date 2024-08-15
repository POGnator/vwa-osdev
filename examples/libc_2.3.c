#include <stdio.h> // This program uses functions out of the standardized input/output library stdio.h
#include <stdlib.h> // Same with the general standard library (stdlib.h)

int main() { // The entry point of this program is a default feature of the language C
    printf("Hello, user! What is your name? "); // Library function to show any message on the screen
    char name[32]; // Initialize the variable called "name" to store user input with a maximum length of 32 characters
    fgets(name, 31, stdin); // Get input from the user via the standard input (stdin), 31 characters + terminating character null
    strtok(name, "\n");
    printf("Hello, %s!\n", name); // Welcome the user with "%s" being the value of "name"
    exit(0); // Finally, exit the program
}
