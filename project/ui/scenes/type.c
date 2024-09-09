// Header
#include "type.h"

// Constants
#define KEYBOARD_STR_LEN 64

// Functions
void FP_Scene_Callback_Type(void* context) {
    // Setting context
    FP_App* app = context;

    // DEBUG
    FURI_LOG_D(TAG, "Typed: %s", app->keyboard);

    // Going back a page
    scene_manager_previous_scene(app->scene_manager);
}
void FP_Scene_Enter_Type(void* context) {
    // Set Context
    FP_App* app = context;
    
    // Reset view
    text_input_reset(app->textinput);

    // Does the keyboard variable still have something in it?
    if (app->keyboard) {
        // It's a title!
        text_input_set_header_text(
            app->textinput,
            app->keyboard
        );

        // Freeing it in memory
        free(app->keyboard);
    }

    // Creating keyboard string
    app->keyboard = malloc(sizeof(char*) * KEYBOARD_STR_LEN);

    // Setting stuff
    text_input_set_result_callback(
        app->textinput,
        FP_Scene_Callback_Type,
        app,
        app->keyboard,
        255,
        true
    );

    // Send view to Flipper
    view_dispatcher_switch_to_view(app->view_dispatcher, FP_View_TextInput);
}
void FP_Scene_Exit_Type(void* context) {
    // Setting context
    FP_App* app = context;

    // Reset menu
    submenu_reset(app->submenu);
}
bool FP_Scene_Event_Type(void* context, SceneManagerEvent event) {
    // Return result
    UNUSED(context);
    return event.type == SceneManagerEventTypeCustom;
}