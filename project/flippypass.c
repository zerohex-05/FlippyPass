// Libraries
#include <furi.h>

#include "backend/ui.h"

// Functions
void debug_template() {
    store_save("Data", "Apple|example@objnull.net|password|0|Microsoft|person@objnull.net|password|0|Google|user1@objnull.net|password|0|Facebook|user2@objnull.net|password|0|Twitter|user3@objnull.net|password|0|Instagram|user4@objnull.net|password|0|LinkedIn|user5@objnull.net|password|0|GitHub|user6@objnull.net|password|0|Reddit|user7@objnull.net|password|0|Spotify|user8@objnull.net|password|0|Netflix|user9@objnull.net|password|0|Dropbox|user10@objnull.net|password|0|Proton|user54@objnull.net|password|0|Authentik|user19@objnull.net|password|0");
}

// Entry Point
int32_t flippypass_app(void* p) {
    // Not using P Parameter
    UNUSED(p);

    // Saving to a default file:
    debug_template();

    // Creating App
    FP_App* app = fp_app_create();

    // Running app
    fp_app_run(app);

    // Cleanup
    fp_app_delete(app);
    
    // Exit App
    return 0;
}