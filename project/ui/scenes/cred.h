// Define once
#ifndef H_S_CRED
#define H_S_CRED

// Libraries
#include "../app.h"

// Functions
void FP_Scene_Callback_Cred(void* context, uint32_t index);
void FP_Scene_Enter_Cred(void* context);
void FP_Scene_Exit_Cred(void* context);
bool FP_Scene_Event_Cred(void* context, SceneManagerEvent event);

#endif