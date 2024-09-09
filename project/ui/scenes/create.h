// Define once
#ifndef H_S_CREATE
#define H_S_CREATE

// Libraries
#include "../app.h"

// Functions
void FP_Scene_Callback_Create(void* context, uint32_t index);
void FP_Scene_Enter_Create(void* context);
void FP_Scene_Exit_Create(void* context);
bool FP_Scene_Event_Create(void* context, SceneManagerEvent event);

#endif