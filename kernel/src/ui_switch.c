#include "main.h"
#include "introduction.h"
#include "keyboard.h"
#include "video.h"
#include "ui_switch.h"

extern int ui_mode;
extern int ui_mode_2;

void run_ui_switch();
void ui_switch();




void run_ui_switch() {
    if (ui_mode == 1) {
        ui_mode = 2;
        ui_mode_2 = 2;
        return;

    } else {
        ui_mode = 1;
        ui_mode_2 = 1;
        return;

    }

}
