// Header
#include "pass.h"
#include <furi.h>

// Constructors
Password* pass_create(char* name, char* user, char* phrase, int folder) {
    // Creating a new instance of a password
    Password* result = malloc(sizeof(Password));

    // Setting data
    result->name = name;
    result->user = user;
    result->phrase = phrase;
    result->folder = folder;

    // Returning result
    return result;
}

// Functions
void pass_delete(Password* pass){
    free(pass);
}