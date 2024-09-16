// Define once
#ifndef H_APP
#define H_APP

// Constants
#define TAG "FlippyPass"
#define DIR EXT_PATH("apps_data/fpass")

#define F_DATA EXT_PATH("apps_data/fpass/data.bin")

#define F_DELIMITER '\a'

// Functions
char** split_string(const char* str, char delimiter, int* count);

#endif