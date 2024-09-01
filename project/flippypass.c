// Libraries
#include <furi.h>

#include "backend/ui.h"

// Entry Point
int32_t flippypass_app(void* p) {
    // Not using P Parameter
    UNUSED(p);

    // Saving to a default file:
    store_save("Data", "Apple|example@objnull.net|password|0|Microsoft|person@objnull.net|password|0");

    // Creating the UI struct
    UIManager* ui = ui_create();

    // Drawwing the UI
    while(ui->running) {
        // Do we want to quit?
        ui_quit(ui);

        // Updating canvas
        view_port_update(ui->canvas);
    }

    // Cleanup
    ui_delete(ui);
    
    // Exit App
    return 0;
}