// Libraries
/* Main */
#include <furi.h>
/* Backends */
#include "ui/ui.h"

// Entry Point
int32_t flippypass_app(void* p) {
    // Not using P Parameter
    UNUSED(p);

    // Creating App
    FP_App* app = fp_app_init();

    // Running app
    fp_app_run(app);

    // Cleanup
    fp_app_free(app);
    
    // Exit App
    return 0;
}