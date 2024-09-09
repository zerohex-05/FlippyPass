// Define once
#ifndef H_STORE
#define H_STORE

// Libraries
#include <furi.h>
#include "base.h"

// Functions
char* store_load(char* type);
void store_save(char* type, char* data);

#endif