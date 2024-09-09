// Define once
#ifndef H_S_VIEW
#define H_S_VIEW

// Libraries
#include "../app.h"

// Functions
void FP_Scene_Callback_View(void* context, uint32_t index);
void FP_Scene_Enter_View(void* context);
void FP_Scene_Exit_View(void* context);
bool FP_Scene_Event_View(void* context, SceneManagerEvent event);

#endif