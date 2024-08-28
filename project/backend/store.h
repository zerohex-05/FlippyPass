// Define once
#ifndef H_STORE
#define H_STORE

// Libraries
#include <furi.h>
#include "app.h"

// Structures
typedef struct {
    char* data;
    bool valid;
} FStorage;

// Constructors
FStorage* store_load(char* type);
void store_save(char* type, char* data);

// Functions
void store_unload(FStorage* store);

#endif